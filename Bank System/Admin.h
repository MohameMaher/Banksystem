#pragma once
#include "Employee.h"

class Admin : public Employee
{
public:
	Admin() {};
	Admin(int id, string name, string password, double salary) :
		Employee(id, name, password, salary) {};

	Employee* searchEmployee(int id) {
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end(); employeeIt++)
		{
			if (employeeIt->getID() == id) {
				return employeeIt._Ptr;
			}
		}
		return NULL;
	}
	void listEmployee() {
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end(); employeeIt++)
		{
			employeeIt->displayInfo();
		}
	}
	void editEmployee(int id, string name, string password, double salary) {
		searchEmployee(id)->setName(name);
		searchEmployee(id)->setPassword(password);
		searchEmployee(id)->setSalary(salary);
	}
	void displayInfo() {
		cout <<"\nAdmin Info\n=========="<<endl
			<< "ID : " << id << endl
			<< "Name : " << name << endl
			<< "Salary : " << salary << endl;
	}

};

static vector<Admin> allAdmins;
static vector<Admin>::iterator adminIt;