#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class ATM {
private:
    int AccountBalance;
    int Pin;

public:
    // Constructor to initialize account balance and pin
    ATM(int StartingBalance, int SetPin) {
        AccountBalance = StartingBalance;
        Pin = SetPin;
    }

    // Function to Check the PIN
    bool CheckPin(int InputPin) {
        return InputPin == Pin;
    }

    // Function to check the account balance
    void CheckBalance() {
        cout << "Your current balance is: " << AccountBalance << " INR" << endl;
    }

    // Function to deposit money
    void DepositMoney(int amount) {
        if (amount <= 0) {
            cout << "Invalid amount!" << endl;
            return;
        }
        AccountBalance = AccountBalance + amount;
        cout << "You have successfully deposited " << amount << " INR." << endl;
        CheckBalance();

        // File handling
        fstream myfile;
        myfile.open("atmhistory.txt", ios::app);
        myfile << "Deposited: " << amount << " INR. New Balance: " << AccountBalance << " INR." << endl;
        myfile.close();
    }

    // Function to withdraw money
    void WithdrawMoney(int amount) {
        if (amount <= 0) {
            cout << "Invalid amount!" << endl;
            return;
        }
        if (amount > AccountBalance) {
            cout << "Insufficient balance!" << endl;
        } else {
            AccountBalance = AccountBalance - amount;
            cout << "You have successfully withdrawn " << amount << " INR." << endl;
            CheckBalance();

            // File handling
            fstream myfile;
            myfile.open("atmhistory.txt", ios::app);
            myfile << "Withdrawn: " << amount << " INR. New Balance: " << AccountBalance << " INR." << endl;
            myfile.close();
        }
    }
};

int main() {
    // Create a object  of ATM class with a starting balance of 10000 and a PIN 1234
    ATM acc1(10000, 1234);
    // Create a object  of ATM class with a starting balance of 10000 and a PIN 1234
    ATM acc2(50000,4321);
    ATM * SelectAccount = nullptr;

    int UserPin;
    cout << "Enter your 4-digit PIN: ";
    cin >> UserPin;
    // check the user pin for both accounts
    if(acc1.CheckPin(UserPin)){
        SelectAccount = &acc1;
    }
    else if(acc2.CheckPin(UserPin)){
        SelectAccount = &acc2;
    }
    else{
       cout << "Invalid PIN! Exiting..." << endl;
       return 0;
    }

    int choice;
    do {
        // Display the ATM menu
        cout << "\nATM Menu: " << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                SelectAccount->CheckBalance();
                break;
            case 2: {
                int DepositAmount;
                cout << "Enter the amount to deposit: ";
                cin >> DepositAmount;
                SelectAccount->DepositMoney(DepositAmount);
                break;
            }
            case 3: {
                int WithdrawAmount;
                cout << "Enter the amount to withdraw: ";
                cin >> WithdrawAmount;
                SelectAccount->WithdrawMoney(WithdrawAmount);
                break;
            }
            case 4:
                cout << "Thank you for using the ATM!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}
