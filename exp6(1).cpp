#include <iostream>
#include <string>
using namespace std;

class Employee {
    int emp_id;
    string name;
    string designation;
    double salary;

public:

    Employee() : emp_id(05), name("chetan"), designation("developer"), salary(100000) {
    }

    Employee(int id, string emp_name, string emp_designation, double emp_salary)
        : emp_id(id), name(emp_name), designation(emp_designation), salary(emp_salary) {
    }

    ~Employee() {
        cout << "the Employee-id is : " << emp_id << endl;
    }

    void display() const {
        cout << "Employee-id: " << emp_id << endl;
        cout << "Name: " << name << endl;
        cout << "Designation: " << designation << endl;
        cout << "Salary: " << salary << endl;
        cout<<"                "<<endl;
    }
};

int main() {
    Employee emp1;

    cout << "Employee 1 details:" << endl;
    emp1.display();

    return 0;
}
