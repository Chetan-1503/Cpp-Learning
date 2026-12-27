#include <iostream>
#include <string>
using namespace std;

// Node for linked list
struct TransactionNode {
    string data;
    TransactionNode* next;
    TransactionNode(string val) {
        data = val;
        next = nullptr;
    }
};

class ATM {
private:
    int AccountBalance;
    int Pin;
    TransactionNode* head; // Head of the linked list

public:
    ATM(int StartingBalance, int SetPin) {
        AccountBalance = StartingBalance;
        Pin = SetPin;
        head = nullptr;
    }

    bool CheckPin(int InputPin) {
        return InputPin == Pin;
    }

    void CheckBalance() {
        cout << "Your current balance is: " << AccountBalance << " INR" << endl;
    }

    void AddTransaction(const string& message) {
        TransactionNode* newNode = new TransactionNode(message);
        if (head == nullptr) {
            head = newNode;
        } else {
            TransactionNode* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void DepositMoney(int amount) {
        if (amount <= 0) {
            cout << "Invalid amount!" << endl;
            return;
        }
        AccountBalance += amount;
        cout << "You have successfully deposited " << amount << " INR." << endl;
        CheckBalance();
        AddTransaction("Deposited: " + to_string(amount) + " INR. Balance: " + to_string(AccountBalance));
    }

    void WithdrawMoney(int amount) {
        if (amount <= 0) {
            cout << "Invalid amount!" << endl;
            return;
        }
        if (amount > AccountBalance) {
            cout << "Insufficient balance!" << endl;
        } else {
            AccountBalance -= amount;
            cout << "You have successfully withdrawn " << amount << " INR." << endl;
            CheckBalance();
            AddTransaction("Withdrawn: " + to_string(amount) + " INR. Balance: " + to_string(AccountBalance));
        }
    }

    void ShowTransactionHistory() {
        cout << "\nTransaction History:\n";
        if (head == nullptr) {
            cout << "No transactions yet.\n";
        } else {
            TransactionNode* temp = head;
            while (temp != nullptr) {
                cout << temp->data << endl;
                temp = temp->next;
            }
        }
    }

    ~ATM() {
        // Clean up the linked list
        TransactionNode* current = head;
        while (current != nullptr) {
            TransactionNode* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

int main() {
    ATM acc1(10000, 1234);
    ATM acc2(50000, 4321);
    ATM* SelectAccount = nullptr;

    int attempts = 3;
    int UserPin;

    while (attempts--) {
        cout << "Enter your 4-digit PIN: ";
        cin >> UserPin;

        if (acc1.CheckPin(UserPin)) {
            SelectAccount = &acc1;
            break;
        } else if (acc2.CheckPin(UserPin)) {
            SelectAccount = &acc2;
            break;
        } else {
            cout << "Incorrect PIN! Attempts left: " << attempts << endl;
        }
    }

    if (!SelectAccount) {
        cout << "Too many incorrect attempts. Exiting..." << endl;
        return 0;
    }

    int choice;
    while (true) {
        cout << "\nATM Menu:\n"
             << "1. Check Balance\n"
             << "2. Deposit Money\n"
             << "3. Withdraw Money\n"
             << "4. Show Transaction History\n"
             << "5. Exit\n"
             << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                SelectAccount->CheckBalance();
                break;
            case 2: {
                int amount;
                cout << "Enter amount to deposit: ";
                cin >> amount;
                SelectAccount->DepositMoney(amount);
                break;
            }
            case 3: {
                int amount;
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                SelectAccount->WithdrawMoney(amount);
                break;
            }
            case 4:
                SelectAccount->ShowTransactionHistory();
                break;
            case 5:
                cout << "Thank you for using the ATM!" << endl;
                return 0;
            default:
                cout << "Invalid choice. Try again!" << endl;
        }
    }

    return 0;
}
