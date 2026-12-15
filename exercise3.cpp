// Paractice of Variables, Output and User Input.

// Student Result Card.

#include <iostream>
#include <string>

using namespace std;


int main(){

    string studentName;
    int rollNumber, totalMarks, englishMarks, urduMarks, islamiyatMarks, mathMarks, pakStudyMarks;

    cout << "Enter Student Name: ";
    getline (cin, studentName);

    cout << "Enter rollNumber: ";
    cin >> rollNumber;

    cout << "Enter English Marks out of 100 : ";
    cin >> englishMarks;

    cout << "Enter Urdu Marks out of 100: ";
    cin >> urduMarks;

    cout << "Enter Islamiyat Marks out of 100 ";
    cin >> islamiyatMarks;

    cout << "Enter Math Marks out of 100 ";
    cin >> mathMarks;

    cout << "Enter Pak Study Marks out of 100 ";
    cin >> pakStudyMarks;


    totalMarks = englishMarks + urduMarks + islamiyatMarks + mathMarks + pakStudyMarks;


    cout << "=======================================" << endl;
    cout << "          Student Result Card          " << endl;
    cout << "=======================================" << endl;
    cout << "Student Name :" << studentName << endl;
    cout << "Student rollNumber: " << rollNumber << endl;
    cout << "Enter English Marks " << englishMarks << endl;
    cout << "Enter Urdu Marks " << urduMarks << endl;
    cout << "Enter Islamiyat Marks " << islamiyatMarks << endl;
    cout << "Enter Math Marks " << mathMarks << endl;
    cout << "Enter Pak Study Marks " << pakStudyMarks << endl;
    cout << "---------------------------------------" << endl;
    cout << studentName << "'s Total Marks " << totalMarks << "/ 500" << endl;
    cout << "=======================================" << endl;




    return 0;
}