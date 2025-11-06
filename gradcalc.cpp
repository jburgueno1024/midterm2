#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    //haha i am unconventional
    int minslol[10] = {60,70,73,77,80,83,87,90,93,97};
    
    string grapes[10] = {"D","C-","C","C+","B-","B","B+","A-","A","A+"};
    
    int grad1 = 80;
    int grad2 = 80;
    int grad3 = 80;
    string sname = "";
    
	//get user info
    cout << "Welcome\n";
  
    cout << "\nStudent Name: ";
    cin >> sname;
    cout << sname;
  
    cout << "\nGrade 1: ";
    cin >> grad1;
    cout << grad1;
  
    cout << "\nGrade 2: ";
    cin >> grad2;
    cout << grad2;
  
    cout << "\nGrade 3: ";
    cin >> grad3;
    cout << grad3;
    
    float avg = (grad1+grad2+grad3)/3;
    string ohyeah = "";
    
	//YOURE GONNA DIE YOURE GONNA diE YOUR GONA
    for (int i = 0; i < 10; i++) {
      if (avg>=minslol[i]) {
        ohyeah = grapes[i];
      }
    }
    
	//output
    cout << "\n\nFormatting...\n\n";
    
    cout << "==Your Grade==\n";
    
    cout << setw(30) << setfill('.') << left << "Student Name" << " " << fixed << setprecision(2) << showpoint << sname << endl;
    cout << setw(30) << setfill('.') << left << "Assignment 1:" << " " << fixed << setprecision(2) << showpoint << grad1 << endl;
    cout << setw(30) << setfill('.') << left << "Assignment 2:" << " " << fixed << setprecision(2) << showpoint << grad2 << endl;
    cout << setw(30) << setfill('.') << left << "Assignment 3:" << " " << fixed << setprecision(2) << showpoint << grad3 << endl;
    cout << "\n----\n";
    cout << setw(30) << setfill('.') << left << "Average:" << " " << fixed << setprecision(2) << showpoint << avg << endl;
    cout << setw(30) << setfill('.') << left << "Final Grade:" << " " << fixed << setprecision(2) << showpoint << ohyeah << endl;
    cout << "\n----\n";
    cout << "\nKeep up the great work";
    return 0;
}