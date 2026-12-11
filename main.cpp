#include <iostream>

using namespace std;

int main()
{
    //Const
    const int maxInterns = 10 ;
    const int requiredHours = 300 ;
    const int nearHoursDone = (requiredHours * 3)/4 ;
    const int shiftHours = 8 ;

    //Ints Array
    int internIds[maxInterns];
    int internHours[maxInterns];
    int internRating[maxInterns];

    int totalRecords = 0 ;
    int choice = 0 ; //for menu

    do {
        cout << "\n ============================================================ \n";
        cout << "             INTERNSHIP MONITORING SYSTEM (ver1.0)\n";
        cout << " ============================================================ \n";
        cout << "1.) Add Intern Records \n";
        cout << "2.) Display All Stored Records \n";
        cout << "3.) Search Intern by ID \n";
        cout << "4.) Update Intern Hours (Add Shift or Set Total) \n";
        cout << "5.) Generate Monitoring Summary & Readings \n";
        cout << "6.) Sort Intern by Hours \n";
        cout << "7.) Exit Program \n";
        cout << "Enter your Choice (1-7): ";
        cin >> choice ;
        cout << endl ;

    } while (choice != 7);


}
