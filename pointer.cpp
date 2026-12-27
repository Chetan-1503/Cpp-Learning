#include <iostream>
using namespace std;

int main() {
    int num;
    int* ptr;

    cout << "Enter a number: ";
    cin >> num;

    ptr = &num;

    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Value stored at pointer ptr: " << *ptr << endl;
    cout << "Address stored in ptr: " << ptr << endl;

    return 0;
}
