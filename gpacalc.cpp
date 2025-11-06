#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
	//init vars
    string sname = "";
    float gpa = 0.00;
    int sat = 0;
    string didStuff = "";
    
    int reqsat = 1200;
    float reqgpa = 3.5;
    
    bool jeff = false;
    
	//get user info
    cout << "Welcome\n";
  
    cout << "\nStudent Name: ";
    cin >> sname;
    cout << sname;
  
    cout << "\nGPA (0.0 to 4.0): ";
    cin >> gpa;
    cout << gpa;
  
    cout << "\nSAT Score (out of 1600): ";
    cin >> sat;
    cout << sat;
  
    cout << "\nExtracurriculars? (Y or N): ";
    cin >> didStuff;
    cout << didStuff;
    
	//super cool calculations
    if (didStuff=="Y") {
      reqsat = 1000;
      reqgpa = 3.0;
    }
    
    jeff = (gpa>=reqgpa && sat>=reqsat);
    
	//output
    cout << "\n\nFormatting...\n\n";
  
    cout << setw(30) << setfill('.') << left << "Student Name" << " " << fixed << setprecision(2) << showpoint << sname << endl;
    cout << setw(30) << setfill('.') << left << "GPA" << " " << fixed << setprecision(2) << showpoint << gpa << endl;
    cout << setw(30) << setfill('.') << left << "SAT Score" << " " << fixed << setprecision(2) << showpoint << sat << endl;
    cout << setw(30) << setfill('.') << left << "Extracurriculars" << " " << fixed << setprecision(2) << showpoint << didStuff << endl;
    
    if (jeff) {
      cout << "\nAdmission: ACCEPTED";
      cout << "\nReason: Qualified based on GPA, SAT, and extracurriculars";
      cout << "\n====";
      cout << "\nCongrats";
      
    } else {
      cout << "\nAdmission: DENIED";
      cout << "\nReason: you suck";
      cout << "\n====";
      cout << "\nDIE DIE YOU NEED TO DIEEEE";
    }
    
    return 0;
}