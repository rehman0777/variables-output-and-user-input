// Paractice of Variables, Output and User Input.

// Personal Information System.

#include <iostream>
#include <string>

using namespace std;


int main (){
    string userName, city, profession;
    int age;

    cout << "Write your name : ";
    getline (cin, userName);

    cout << "Write your age : ";
    cin >> age;

    cin.ignore(); 

    cout << "Write your city : ";
    getline (cin, city);

    cout << "Write your profession : ";
    getline (cin, profession);


    cout << "My name is " << userName << ". my age " << age << " and i`m from " << city << " by profession i`m " << profession << endl;

    return 0;
}