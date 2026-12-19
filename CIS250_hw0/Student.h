#pragma once
#include <iostream>
#include <vector>
using namespace std;
class Student
{
	private:
		string fName;
		string lName;
		string major;
		string year;
		double gpa;
	public:
		Student();
		Student(string, string, string, string, double);
		//==========================
		//Getters
		//==========================
		string getfName() const;
		string getlName() const;
		string getMajor() const;
		string getYear() const;
		double getGPA() const;
		//==========================
		//End of Getters
		//==========================

		//==========================
		//Functions
		//==========================
		void readFile(vector<Student>& students);
		void displayMenu();
		void SortfName(vector<Student>& students);
		void SortlName(vector<Student>& students);
		void SortYear(vector<Student>& students);
		void SortMajor(vector<Student>& students);
		void SortGPA(vector<Student>& students);
		int menuChoice();
		int runAgainChoice();
		bool isValidMenuChoice(int);
		bool isValidChoice2(int);
};

