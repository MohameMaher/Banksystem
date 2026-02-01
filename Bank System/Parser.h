#pragma once
#include "Admin.h"
#include <fstream>
#include <sstream>
class Parser
{
private://1-Mostafa-mkmk555-2000
	static vector<string> split(string line) {
		stringstream convert(line);//convert the line into ss
		string token;
		vector<string> data;
		while (getline(convert,token,'-'))
		{
			data.push_back(token);
		}
		return data;
	}
public:
	static Client parseToClient(string line) {
		vector<string> data = split(line);
		Client client;
		client.setID(stoi(data[0]));
		client.setName(data[1]);
		client.setPassword(data[2]);
		client.setBalance(stod(data[3]));
		return client;
	}
	static Employee parseToEmployee(string line) {
		vector<string> data = split(line);
		Employee employee;
		employee.setID(stoi(data[0]));
		employee.setName(data[1]);
		employee.setPassword(data[2]);
		employee.setSalary(stod(data[3]));
		return employee;
	}
	static Admin parseToAdmin(string line) {
		vector<string> data = split(line);
		Admin admin;
		admin.setID(stoi(data[0]));
		admin.setName(data[1]);
		admin.setPassword(data[2]);
		admin.setSalary(stod(data[3]));
		return admin;
	}
};