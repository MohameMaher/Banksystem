#pragma once
#include "DataSourceInterface.h"
#include "FilesHelper.h"

class FileManager : public DataSourceInterface
{
private:
	 void addClient(Client client) {
		 FilesHelper::saveClient(client);
	 }
	 void addEmployee(Employee employee) {
		 FilesHelper::saveEmployee("EmployeeData.txt","EmployeeLastID.txt", employee);
	 }
	 void addAdmin(Admin admin) {
		 FilesHelper::saveEmployee("AdminData.txt", "AdminLastID.txt", admin);
	 }
	 void getAllClients() {
		 FilesHelper::clientFileToVector();
	 };
	 void getAllEmployees() {
		 FilesHelper::employeeFileToVector();
	 };
	 void getAllAdmins() {
		 FilesHelper::adminFileToVector();
	 };
	 void removeAllClients() {
		 FilesHelper::clearFile("ClientData.txt", "ClientLastID.txt");
	 }
	 void removeAllEmployees() {
		 FilesHelper::clearFile("EmployeeData.txt", "EmployeeLastID.txt");
	 }
	 void removeAllAdmins() { FilesHelper::clearFile("AdminData.txt", "AdminLastData.txt");
	 }
public:
	void getAllData() {
		getAllClients();
		getAllEmployees();
		getAllAdmins();
	}
	void updateClient() {
		removeAllClients();
		for (clientIt = allClients.begin(); clientIt != allClients.end() ; clientIt++)
		{
			addClient(*clientIt);
		}
	}
	void updateEmployee(){
		removeAllEmployees();
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end() ; employeeIt++)
		{
			addEmployee(*employeeIt);
		}
	}
	void updateAdmin() {
		removeAllAdmins();
		for (adminIt=allAdmins.begin() ; adminIt !=allAdmins.end(); adminIt++)
		{
			addAdmin(*adminIt);
		}

	}
};