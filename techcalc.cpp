#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
	//init vars
    string cname = "";
    int count = 0;
    float price = 0.00;
    string isMemberButAwful = "";
    bool isMember = false;
    
    float sub = 0.00;
    float tax = 0.00;
    float tot = 0.00;
    int disc = 0;
    //FUCKKKKKKKK
    int initdisc = 0;
    int memdisc = 0;
  
	//get user info
    cout << "Welcome\n";
  
    cout << "\nCustomer Name: ";
    cin >> cname;
    cout << cname;
  
    cout << "\nItems Purchased: ";
    cin >> count;
    cout << count;
  
    cout << "\nPrice Per Item: ";
    cin >> price;
    cout << price;
  
    cout << "\nMembership (Y or N): ";
    cin >> isMemberButAwful;
    cout << isMemberButAwful;
    
	//run some numbers
    if (isMemberButAwful == "Y") {
      isMember = true;
    } else {
      isMember = false;
    }
    
    sub = count*price;
    if (sub >= 500) {
      disc=disc+10;
      initdisc = 10;
    } else if (sub>=300) {
      disc=disc+5;
      initdisc = 5;
    }
    
    if (isMember) {
      disc=disc+5;
      memdisc = 10;
    }
    
    tot = sub - (sub*(disc/100));
    
	//final output
    cout << "\n\nFormatting...\n";
    
    cout << "\n==Receipt==\n\n";
    
    cout << setw(30) << setfill('.') << left << "Customer Name" << " " << fixed << setprecision(2) << showpoint << cname << endl;
    cout << setw(30) << setfill('.') << left << "Items Purchased" << " " << fixed << setprecision(2) << showpoint << count << endl;
    cout << setw(30) << setfill('.') << left << "Price Per Item" << " $" << fixed << setprecision(2) << showpoint << price << endl;
    cout << setw(30) << setfill('.') << left << "Subtotal" << " $" << fixed << setprecision(2) << showpoint << sub << endl;
    cout << setw(30) << setfill('.') << left << "Discount" << " " << fixed << setprecision(2) << showpoint << initdisc << "%" << endl;
    cout << setw(30) << setfill('.') << left << "Membership Discount" << " " << fixed << setprecision(2) << showpoint << memdisc << "%" << endl;
    cout << "\n----\n\n";
    cout << setw(30) << setfill('.') << left << "Total" << " $" << fixed << setprecision(2) << showpoint << tot << endl;
    cout << "\nThank you for shopping.";
    return 0;
}