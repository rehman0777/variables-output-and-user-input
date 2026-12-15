// Paractice of Variables, Output and User Input.

// Employee Salary Slip.

#include <iostream>
#include <string>

using namespace std;

int main () {

    string employeeName;
    int salary, allowances, totalSalary;

    cout << "write employee name : ";
    getline(cin, employeeName);

    cout << "enter basic salary : ";
    cin >> salary;

    cout << "enter allowances : ";
    cin >> allowances;


    totalSalary = salary + allowances;

    cout << "=======================================" << endl;
    cout << "          Employee Salary Slip         " << endl;
    cout << "=======================================" << endl;
    cout << "Employee Name :" << employeeName << endl;
    cout << "Employee Basic Salary: RS. " << salary << endl;
    cout << "Employee Allowances: RS. " << allowances << endl;
    cout << "---------------------------------------" << endl;
    cout << "Total Employee Salary: RS. " << totalSalary << endl;
    cout << "=======================================" << endl;

    return 0;
}