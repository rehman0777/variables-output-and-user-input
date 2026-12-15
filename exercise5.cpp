// Paractice of Variables, Output and User Input.

// Personal Expense Calculator.

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main(){

    string personName;
    int salary;
    double expense1, expense2, expense3, totalExpense, remainingSalary;

    cout << "Enter person's name: ";
    getline(cin, personName);

    cout << "Enter perosn's Salary: ";
    cin >> salary;

    cout << "Enter perosn's 1st Expense: ";
    cin >> expense1;

    cout << "Enter perosn's 2nd Expense: ";
    cin >> expense2;

    cout << "Enter perosn's 3rd Expense: ";
    cin >> expense3;

    totalExpense = expense1 + expense2 + expense3;

    remainingSalary = salary - totalExpense;

    cout << "===================================== \n";
    cout << "       Personal Expense Report \n";
    cout << "===================================== \n";

    cout << left
         << setw(18) << "Expense"
         << right 
         << setw(12) << "Amount" << endl;


    cout << "-------------------------------------- \n";


    cout << left
         << setw(18) << "Expense-1"
         << right 
         << setw(12) << fixed << setprecision(2) << expense1 << endl;

    cout << left
         << setw(18) << "Expense-2"
         << right 
         << setw(12) << fixed << setprecision(2) << expense2 << endl;    
         
    cout << left
         << setw(18) << "Expense-3"
         << right 
         << setw(12) << fixed << setprecision(2) << expense3 << endl;      


    cout << "-------------------------------------- \n";
    
    
    cout << left
         << setw(18) << "Total Expense"
         << right 
         << setw(12) << fixed << setprecision(2) << totalExpense << endl;

    cout << left
         << setw(18) << "Total Salary"
         << right 
         << setw(12) << salary << endl;    
         
         
    cout << "-------------------------------------- \n";     


    cout << left
         << setw(18) << "Remaining Amount"
         << right 
         << setw(12) << fixed << setprecision(2) << remainingSalary << endl; 

    return 0;
}