// Paractice of Variables, Output and User Input.

// Electricity Bill Calculator.



#include <iostream>
#include <string>
#include <iomanip>


using namespace std;


int main(){


    string customerName;
    int consumerId;
    double unitConsumed, priceParUnit, electricityCost, totalBill, fixedMeterCharges;

    cout << "Enter Customer name: ";
    getline(cin, customerName);

    cout << "Enter Consumer ID: ";
    cin >> consumerId;

    cout << "Enter Consumed Units: ";
    cin >> unitConsumed;

    cout << "Enter per unit price: ";
    cin >> priceParUnit;

    cout << "Enter fixed Meter charges: ";
    cin >> fixedMeterCharges;


    electricityCost = priceParUnit * unitConsumed;

    totalBill = fixedMeterCharges + electricityCost;


    cout << "======================================================================================== \n";
    cout << "                         Electricity Bill Calculator \n";
    cout << "======================================================================================== \n";

    cout << left
         << setw(20) << "Customer-Name"
         << right 
         << setw(8) << "Customer-ID" 
         << setw(16) << "Customer-Unit"
         << setw(16) << "Per-Unit-Cost"
         << setw(20) << "Electricity-Cost"
         << setw(22) << "Fixed-Meter-Charges"
         << setw(13) << "Total-bill" << endl;


    cout << "--------------------------------------------------------------------------------------- \n";

    cout << left
         << setw(20) << customerName
         << right 
         << setw(8) << consumerId 
         << setw(16) << fixed << setprecision(2) << unitConsumed
         << setw(16) << fixed << setprecision(2) << priceParUnit
         << setw(20) << fixed << setprecision(2) << electricityCost
         << setw(22) << fixed << setprecision(2) << fixedMeterCharges
         << setw(13) << fixed << setprecision(2) << totalBill << endl;  

    cout << "---------------------------------------------------------------------------------------- \n";


    return 0;
}