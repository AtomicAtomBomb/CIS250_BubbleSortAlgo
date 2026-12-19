#include "Student.h"
#include <iomanip>
#include <iostream>
#include <string>
#include <fstream>
#include <vector>

Student::Student()
{

}

//========================
//Overloaded Constructor
//========================
Student::Student(string f, string l, string y, string m, double g)
{
	fName = f;
	lName = l;
    year = y;
    major = m;
	gpa = g;
}

//================
//Getters
//================
string Student::getfName() const
{
	return fName;
}
string Student::getlName() const
{
	return lName;
}
string Student::getMajor() const
{
	return major;
}
string Student::getYear() const
{
	return year;
}
double Student::getGPA() const
{
	return gpa;
}

//===================
//Functions
//===================
void Student::readFile(vector<Student>& students)
{
    ifstream file;
    string fileName = "Students.txt";
    string lineOfText;
    string fName;
    string lName;
    string major;
    string year;
    double gpa;
    char delim = ',';
    int commaPos;
    int i = 0;

    file.open(fileName);

    if (file)
    {
        while (getline(file, lineOfText))
        {
            commaPos = lineOfText.find(delim);
            fName = lineOfText.substr(0, commaPos);
            lineOfText = lineOfText.substr(commaPos + 1);

            commaPos = lineOfText.find(delim);
            lName = lineOfText.substr(0, commaPos);
            lineOfText = lineOfText.substr(commaPos + 1);

            commaPos = lineOfText.find(delim);
            year = lineOfText.substr(0, commaPos);
            lineOfText = lineOfText.substr(commaPos + 1);

            commaPos = lineOfText.find(delim);
            major = lineOfText.substr(0, commaPos);
            lineOfText = lineOfText.substr(commaPos + 1);

            commaPos = lineOfText.find(delim);
            gpa = stod(lineOfText.substr(0, commaPos));
            //float gpa = stof(lineOfText.substr(0));

            Student stu(fName, lName, year, major, gpa);
            students.push_back(stu);
            i++;
        }
        file.close();
    }
    else
    {
        cout << "ERROR: File Not Found" << endl;
    }
}

void Student::displayMenu()
{
    cout << "Student Information" << endl;
    cout << "============================" << endl;
    cout << "1. Sort By Firstname" << endl;
    cout << "2. Sort By Lastname" << endl;
    cout << "3. Sort By Year" << endl;
    cout << "4. Sort By Major" << endl;
    cout << "5. Sort By GPA" << endl;
}

void Student::SortfName(vector<Student>& students)
{
    for (Student Users : students)
    {
        for (int i = 0; i < students.size() - 1; i++)
        {
            if (students[i].getfName() > students[i + 1].getfName())
            {
                Student temp;
                temp = students[i];
                students[i] = students[i + 1];
                students[i + 1] = temp;
            }
        }
    }

    for (int l = 0; l < students.size(); l++)
    {
        cout << left << setw(15) << students[l].getfName() << setw(15) << students[l].getlName() << setw(15) << students[l].getYear() << setw(35) << students[l].getMajor() << setw(15) << fixed << setprecision(2) << students[l].getGPA() << endl;
    }
}

void Student::SortlName(vector<Student>& students)
{
    for (Student Users : students)
    {
        for (int i = 0; i < students.size() - 1; i++)
        {
            if (students[i].getlName() > students[i + 1].getlName())
            {
                Student temp;
                temp = students[i];
                students[i] = students[i + 1];
                students[i + 1] = temp;
            }
        }
    }

    for (int l = 0; l < students.size(); l++)
    {
        cout << left << setw(15) << students[l].getfName() << setw(15) << students[l].getlName() << setw(15) << students[l].getYear() << setw(35) << students[l].getMajor() << setw(15) << fixed << setprecision(2) << students[l].getGPA() << endl;
    }
}

void Student::SortYear(vector<Student>& students)
{
    for (Student Users : students)
    {
        for (int i = 0; i < students.size() - 1; i++)
        {
            if (students[i].getYear() > students[i + 1].getYear())
            {
                Student temp;
                temp = students[i];
                students[i] = students[i + 1];
                students[i + 1] = temp;
            }
        }
    }

    for (int l = 0; l < students.size(); l++)
    {
        cout << left << setw(15) << students[l].getfName() << setw(15) << students[l].getlName() << setw(15) << students[l].getYear() << setw(35) << students[l].getMajor() << setw(15) << fixed << setprecision(2) << students[l].getGPA() << endl;
    }
}

void Student::SortMajor(vector<Student>& students)
{
    for (Student Users : students)
    {
        for (int i = 0; i < students.size() - 1; i++)
        {
            if (students[i].getMajor() > students[i + 1].getMajor())
            {
                Student temp;
                temp = students[i];
                students[i] = students[i + 1];
                students[i + 1] = temp;
            }
        }
    }

    for (int l = 0; l < students.size(); l++)
    {
        cout << left << setw(15) << students[l].getfName() << setw(15) << students[l].getlName() << setw(15) << students[l].getYear() << setw(35) << students[l].getMajor() << setw(15) << fixed << setprecision(2) << students[l].getGPA() << endl;
    }
}

void Student::SortGPA(vector<Student>& students)
{
    for (Student Users : students)
    {
        for (int i = 0; i < students.size() - 1; i++)
        {
            if (students[i].getGPA() > students[i + 1].getGPA())
            {
                Student temp;
                temp = students[i];
                students[i] = students[i + 1];
                students[i + 1] = temp;
            }
        }
    }

    for (int l = 0; l < students.size(); l++)
    {
        cout << left << setw(15) << students[l].getfName() << setw(15) << students[l].getlName() << setw(15) << students[l].getYear() << setw(35) << students[l].getMajor() << setw(15) << fixed << setprecision(2) << students[l].getGPA() << endl;
    }
}

int Student::menuChoice()
{
    int choice;
    cout << "Select An Option From Above" << endl;
    cin >> choice;

    while (!isValidMenuChoice(choice))
    {
        cout << "INVALID CHOICE. Try Again (0 = yes, -999 = no)" << endl;
        cin >> choice;
    }

    return choice;
}

bool Student::isValidMenuChoice(int c)
{
    if (c == 1 || c == 2 || c == 3 || c == 4 || c == 5 || c == 0 || c == -999)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int Student::runAgainChoice()
{
    int choice2;
    cin >> choice2;

    while (!isValidChoice2(choice2))
    {
        cout << "INVALID CHOICE. Run Again? (1 = Yes, 2 = No)" << endl;
        cin >> choice2;
    }

    return choice2;
}

bool Student::isValidChoice2(int c2)
{
    if (c2 == 1 || c2 == 2)
    {
        return true;
    }
    else
    {
        return false;
    }
}