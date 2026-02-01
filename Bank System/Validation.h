#pragma once
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <ctime>
#include <chrono>
#include <iomanip>
#include <vector>

using namespace std;

class Validation

private:

	static bool validName(string name) {

		if (!(name.size() >= 3 && name.size() <= 30)) {
			return false;
		}
		else {
			for (int i = 0; i < name.size(); i++)
			{
				if (!(isalpha(name[i]) || isspace(name[i]))) {
					return false;
				}

			
			return true;
		}
	}

	
	static bool validPassword(string password) {
		if (!(password.size() >= 8 && password.size() <= 25)) {
			return false;
		}
		else {
			for (int i = 0; i < password.size(); i++)
			{
				if (isspace(password[i])) { 
					return false;
				}

			}
			return true;
		}
	}


	
	static bool validBalance(double balance) {
		if (balance < 1500) {
			return false;
		}
		return true;
	}

	static bool validSalary(double salary) {
		if (salary < 5000) { 
			return false;
		}
		return true;
	}
public:
	static string enterName() {
		string name;
		cout << "\nPlease Enter Your Name....\n";
		cin >> name;
		while (!validName(name))
		{
			cout << "\nName Is Not Valid!\n";
			cout << "Name Must be Alphabetic from 3 to 30 Character!";
			cout << "\nPlease Enter a Valid Name...\n";
			cin >> name;
		}
		return name;
	}

	static string enterPassword() {
		string password;
		cout << "\nPlease Enter Your Password....\n";
		cin >> password;
		while (!validPassword(password))
		{
			cout << "\nPassword Is Not Valid!\n";
			cout << "Password Must be from 8 to 25 Character without Space!";
			cout << "\nPlease Enter a Valid Password...\n";
			cin >> password;
		}
		return password;
	}

	static double enterBalance() {
		double balance;
		cout << "\nPlease Enter Client's Balance....\n";
		cin >> balance;
		while (!validBalance(balance))
		{
			cout << "\nBalance Is Not Valid!\n";
			cout << "Minimum Balance is 1500 L.E.";
			cout << "\nPlease Enter a Valid Balance...\n";
			cin >> balance;
		}
		return balance;
	}

	static double enterSalary() {
		double salary;
		cout << "\nPlease Enter Employee's Salary....\n";
		cin >> salary;
		while (!validSalary(salary))
		{
			cout << "\nSalary Is Not Valid!\n";
			cout << "Minimum Salary is 5000 L.E.";
			cout << "\nPlease Enter a Valid Salary...\n";
			cin >> salary;
		}
		return salary;
	}
};