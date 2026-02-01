#pragma once
#include "Person.h"
#include "Validation.h"
class Client : public Person
{
private:
	double balance;
public:
	Client() :balance(0) {};
	Client(int id, string name, string password, double balance) :
		Person(id, name, password){
		if (Validation::validBalance(balance)) {
			this->balance = balance;
		}
		else {
			this->balance = 0;
		cout << "\nBalance Should be Greater Than 1500\n";
		}
	};

	void setBalance(double balance) {
		
			if (Validation::validBalance(balance)) {
				this->balance = balance;
			}
			else {
				this->balance = 0;
				cout << "\nBalance Should be Greater Than 1500\n";
			}
	}
	double getBalance() {
		return balance;
	}
	void deposit(double amount) {
		if (amount > 0) {
			balance += amount;
		}
		else {
			cout << "\nAmount Must be greater than Zero\n";
		}
	}
	void withdraw(double amount) {
		if (amount > 0 && amount <= balance) {
			balance -= amount;
		}
		else {
			cout << "\nAmount Must be lower than Balance\n";
		}
	}
	void tranfertToAnother(Client& client , double amount) {
		if (amount > 0 && amount <= balance) {
			balance -= amount;
			client.deposit(amount);
		}
		else {
			cout << "\nAmount Must be lower than Balance\n";
		}
	}
	void displayInfo() {
		cout <<"\nClient Info\n==========="<< endl
			<< "ID : " << id << endl
			<< "Name : " << name << endl
			<< "Balance : " << balance << endl;
	
	}

};

static vector<Client> allClients;
static vector<Client>::iterator clientIt;