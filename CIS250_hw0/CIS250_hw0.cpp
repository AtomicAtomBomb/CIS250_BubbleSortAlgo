//=========================
//Marcel Dahmoun
//04-26-2026
//=========================

#include <iostream>
#include <vector>
#include <iomanip>
#include "Student.h"
using namespace std;

int main()
{   
    bool keepRunning = true;
    int choice;
    int choice2;
    vector<Student> studentInfo;
    Student stu;
    stu.readFile(studentInfo);
    stu.displayMenu();

    while (keepRunning)
    {
        choice = stu.menuChoice();
        if (choice == 1)
        {
            cout << "=====================================================================================" << endl;
            cout << "                               Sorted Student Data" << endl;
            cout << "=====================================================================================" << endl;
            cout << left << setw(15) << "Firstname " << setw(15) << " Lastname " << setw(15) << " Year " << setw(35) << " Major " << setw(15) << " GPA " << endl;
            cout << "=====================================================================================" << endl;
            stu.SortfName(studentInfo);
            cout << "Run Again? (1 = Yes, 2 = No)" << endl;
            choice2 = stu.runAgainChoice();
        }

        if (choice == 2)
        {
            cout << "=====================================================================================" << endl;
            cout << "                               Sorted Student Data" << endl;
            cout << "=====================================================================================" << endl;
            cout << left << setw(15) << "Firstname " << setw(15) << " Lastname " << setw(15) << " Year " << setw(35) << " Major " << setw(15) << " GPA " << endl;
            cout << "=====================================================================================" << endl;
            stu.SortlName(studentInfo);
            cout << "Run Again? (1 = Yes, 2 = No)" << endl;
            choice2 = stu.runAgainChoice();
        }

        if (choice == 3)
        {
            cout << "=====================================================================================" << endl;
            cout << "                               Sorted Student Data" << endl;
            cout << "=====================================================================================" << endl;
            cout << left << setw(15) << "Firstname " << setw(15) << " Lastname " << setw(15) << " Year " << setw(35) << " Major " << setw(15) << " GPA " << endl;
            cout << "=====================================================================================" << endl;
            stu.SortYear(studentInfo);
            cout << "Run Again? (1 = Yes, 2 = No)" << endl;
            choice2 = stu.runAgainChoice();
        }

        if (choice == 4)
        {
            cout << "=====================================================================================" << endl;
            cout << "                               Sorted Student Data" << endl;
            cout << "=====================================================================================" << endl;
            cout << left << setw(15) << "Firstname " << setw(15) << " Lastname " << setw(15) << " Year " << setw(35) << " Major " << setw(15) << " GPA " << endl;
            cout << "=====================================================================================" << endl;
            stu.SortMajor(studentInfo);
            cout << "Run Again? (1 = Yes, 2 = No)" << endl;
            choice2 = stu.runAgainChoice();
        }

        if (choice == 5)
        {
            cout << "=====================================================================================" << endl;
            cout << "                              Sorted Student Data" << endl;
            cout << "=====================================================================================" << endl;
            cout << left << setw(15) << "Firstname " << setw(15) << " Lastname " << setw(15) << " Year " << setw(35) << " Major " << setw(15) << " GPA " << endl;
            cout << "=====================================================================================" << endl;
            stu.SortGPA(studentInfo);
            cout << "Run Again? (1 = Yes, 2 = No)" << endl;
            choice2 = stu.runAgainChoice();
        }

        if (choice2 == 1)
        {
            system("cls");
            stu.displayMenu();
        }

        if (choice2 == 2)
        {
            keepRunning = false;
        }
    }
}

