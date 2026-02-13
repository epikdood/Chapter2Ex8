/*
File Name: Chapter2Ex8.cpp
Developer: Landen McKee
Date: 02/13/2026
Requirements: 
Item 1-15.09, Item 2-24.95, Item 3-6.95, Item 4-12.95, Item 5-3.95
Write a program that holds the prices of the five items in five variables. Display each item's price, the subtotal of the sale, the amount of sales tax, and the total. Assume the sales tax is 7%.
*/

#include <iostream> 
#include <iomanip>
using namespace std;
int main()
{
    double item1, item2, item3, item4, item5, tax, subtotal, total, tax1, tax2, tax3, tax4, tax5;
    item1 = 15.09, item2 = 24.95, item3 = 6.95, item4 = 12.95, item5 = 3.95, tax = 0.07;
    subtotal = (item1 + item2 + item3 + item4 + item5);
    tax1 = (item1 * tax) + item1, tax2 = (item2 * tax) + item2, tax3 = (item3 * tax) + item3, tax4 = (item4 * tax) + item4, tax5 = (item5 * tax) + item5;
    total = (tax1 + tax2 + tax3 + tax4 + tax5);
    cout << "The price of each item goes as followed in order from 1 to 5 using american currency($): " << endl << "$" << item1 << endl << "$" << item2 << endl << "$" << item3 << endl << "$" << item4 << endl << "$" << item5 << endl;
    cout << "The subtotal before tax is added is: " << "$" << subtotal << endl;
    cout << "The amount of sales tax is 7%" << endl;
    cout << "The total after everything being taxed and added up is: " << "$" << setprecision(4) << total << endl;
}


