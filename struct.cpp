#include <iostream>
using namespace std;

struct Student {
    string name;
    int age;
    float grade;
};

int main() {
    Student student1;

    cout << "Enter student's name: ";
    getline(cin, student1.name);

    cout << "Enter student's age: ";
    cin >> student1.age;

    cout << "Enter student's grade: ";
    cin >> student1.grade;

    cout << "\nStudent Information:\n";
    cout << "Name: " << student1.name << endl;
    cout << "Age: " << student1.age << endl;
    cout << "Grade: " << student1.grade << endl;

    return 0;
}
