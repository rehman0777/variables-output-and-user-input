// Paractice of Variables, Output and User Input.

// Shopping Bill System.


#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main(){

    string product1, product2, product3, product4, product5;
    int quantity1, quantity2, quantity3, quantity4, quantity5, totalQuantity;
    double price1, price2, price3, price4, price5;
    double subTotal1, subTotal2, subTotal3, subTotal4, subTotal5;
    double totalAmount;

    

    cout << "Enter product name:";
    getline(cin, product1);
    cout << "Enter product quantity (should be greater than 0):";
    cin >> quantity1;
    cout << "Enter product price (should be greater than 0):";
    cin >> price1;

    if (quantity1 <= 0) {
    cout << "Invalid quantity!";
    return 0;
    }

    if (price1 <= 0) {
    cout << "Invalid price!";
    return 0;
    }

    cin.ignore(); 

    cout << "Add new Product. \n";

    cout << "Enter product name:";
    getline(cin, product2);
    cout << "Enter product quantity (should be greater than 0):";
    cin >> quantity2;
    cout << "Enter product price (should be greater than 0):";
    cin >> price2;

     if (quantity2 <= 0) {
    cout << "Invalid quantity!";
    return 0;
    }

    if (price2 <= 0) {
    cout << "Invalid price!";
    return 0;
    }


    cin.ignore(); 
    cout << "Add new Product. \n";

    cout << "Enter product name:";
    getline(cin, product3);
    cout << "Enter product quantity (should be greater than 0):";
    cin >> quantity3;
    cout << "Enter product price (should be greater than 0):";
    cin >> price3;

     if (quantity3 <= 0) {
    cout << "Invalid quantity!";
    return 0;
    }

    if (price3 <= 0) {
    cout << "Invalid price!";
    return 0;
    }

    cin.ignore(); 
    cout << "Add new Product. \n";

    cout << "Enter product name:";
    getline(cin, product4);
    cout << "Enter product quantity (should be greater than 0):";
    cin >> quantity4;
    cout << "Enter product price (should be greater than 0):";
    cin >> price4;

     if (quantity4 <= 0 ) {
    cout << "Invalid quantity!";
    return 0;
    }

    if (price4 <= 0) {
    cout << "Invalid price!";
    return 0;
    }

    cin.ignore(); 
    cout << "Add new Product. \n";

    cout << "Enter product name:";
    getline(cin, product5);
    cout << "Enter product quantity (should be greater than 0):";
    cin >> quantity5;
    cout << "Enter product price (should be greater than 0):";
    cin >> price5;

     if (quantity5 <= 0) {
    cout << "Invalid quantity!";
    return 0;
    }

    if (price5 <= 0) {
    cout << "Invalid price!";
    return 0;
    }


    // sub total of each product
    subTotal1 = quantity1 * price1;
    subTotal2 = quantity2 * price2;
    subTotal3 = quantity3 * price3;
    subTotal4 = quantity4 * price4;
    subTotal5 = quantity5 * price5;

    // total ammount of all store product
    totalAmount = subTotal1 + subTotal2 + subTotal3 + subTotal4 + subTotal5;
    totalQuantity = quantity1 + quantity2 + quantity3 + quantity4 + quantity5;


cout << "================================================================\n";
cout << "                         ALL PRODUCTS\n";
cout << "================================================================\n";

cout << left
     << setw(18) << "Product Name"
     << right
     << setw(12) << "Quantity"
     << setw(15) << "Price"
     << setw(15) << "Subtotal" << endl;

cout << "----------------------------------------------------------------\n";

cout << left << setw(18) << product1
     << right << setw(12) << quantity1
     << setw(15) << fixed << setprecision(2) << price1
     << setw(15) << subTotal1 << endl;

cout << left << setw(18) << product2
     << right << setw(12) << quantity2
     << setw(15) << price2
     << setw(15) << subTotal2 << endl;

cout << left << setw(18) << product3
     << right << setw(12) << quantity3
     << setw(15) << price3
     << setw(15) << subTotal3 << endl;

cout << left << setw(18) << product4
     << right << setw(12) << quantity4
     << setw(15) << price4
     << setw(15) << subTotal4 << endl;

cout << left << setw(18) << product5
     << right << setw(12) << quantity5
     << setw(15) << price5
     << setw(15) << subTotal5 << endl;

cout << "----------------------------------------------------------------\n";

cout << left << setw(30) << "Total Quantity:"
     << right << setw(30) << totalQuantity << endl;

cout << left << setw(30) << "Grand Total:"
     << right << setw(30) << totalAmount << endl;

cout << "================================================================\n";
    

    return 0;
}