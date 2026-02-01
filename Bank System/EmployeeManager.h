#pragma once
#include "FilesHelper.h"
#include "FileManager.h"
#include "ClientManager.h"

class EmployeeManager
{
private:
	static void EmployeeMenu() {
		cout << "(1) Display Information\n";
		cout << "(2) Check Salary\n";
		cout << "(3) Edit Password\n";
		cout << "(4) Add New Client\n";
		cout << "(5) List All Clients\n";
		cout << "(6) Search for a Client\n";
		cout << "(7) Edit Client Information\n";
		cout << "(8) Back to Employee Menu\n";
		cout << "(9) Logout\n";
	}
public:
	static void newClient(Employee* employee) {
		Client client;
		client.setName(Validation::enterName());
		client.setPassword(Validation::enterPassword());
		client.setBalance(Validation::enterBalance());
		employee->addClient(client);
		FileManager f;
		f.updateClient();
		cout << "\nClient is Added Successfully\n";
	}

	static void listAllClients(Employee* employee) {
		employee->listClient();
	}

	static void searchForClient(Employee* employee) {
		cout << "Please Enter Client ID\n";
		int id;
		cin >> id;
		system("cls");
		if (employee->searchClient(id) == NULL) {
			cout << "\nClient is not Found\n";
		}
		else {
			employee->searchClient(id)->displayInfo();
		}
	}
	static void editClientInfo(Employee* employee) {
		cout << "Please Enter Client ID\n";
		int id;
		cin >> id;
		system("cls");
		if (employee->searchClient(id) == NULL) {
			cout << "\nClient is not Found\n";
		}
		else {
			string name = Validation::enterName();
			string password = Validation::enterPassword();
			double balance = Validation::enterBalance();
			employee->editClient(id, name, password, balance);
			FileManager f;
			f.updateClient();
			cout << "\nClient Information is Edited Successfully\n";
		}
	
	}
	static Employee* login(int id, string password) {
		for (employeeIt = allEmployees.begin();employeeIt !=allEmployees.end() ;employeeIt++ )
		{
			if (employeeIt->getID() == id && employeeIt->getPassword() == password) {
				return employeeIt._Ptr;
			}
			else {
				return NULL;
			}
		}
	}
	static void back(Employee* employee) {
		
		employeeOptions(employee);
	}
	static bool employeeOptions(Employee* employee) {
		EmployeeMenu();
		cout << "\nPlease Choose an Option...\n";
		int option;
		cin >> option;
		FileManager f;
		switch (option)
		{
		case 1:
			system("cls");
			employee->displayInfo();
			break;
		case 2:
			system("cls");
			employee->checkSalary();
			break;
		case 3:
			system("cls");
			ClientManager::editPassword(employee);
			f.updateEmployee();
			break;
		case 4:
			system("cls");
			newClient(employee);
			break;
		case 5:
			system("cls");
			listAllClients(employee);
			break;
		case 6:
			system("cls");
			searchForClient(employee);
			break;
		case 7:
			system("cls");
			editClientInfo(employee);
			break;
		case 8:
			system("cls");
			back(employee);
			break;
		case 9:
			system("cls");
			return false;
			break;
		default:
			system("cls");
			cout << "\nPlease Enter a Number Exists in the Menu!\n";
			back(employee);
			break;
		}
		char flag = 'y';
		if (flag == 'y' || flag == 'Y') {
			cout << "\nDo you Want Another Operation?(Y/N)\n";
			cin >> flag;
			system("cls");
			if (flag == 'y' || flag == 'Y') {
				employeeOptions(employee);
			}
			else {
				return false;
			}
		}
		return true;
	}
}