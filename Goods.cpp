#include <iostream>
#include <sstream>
#include "Goods.h"

using namespace std;

void Goods::SetName(string name) {
	this->name = name;
}

void Goods::SetDate(string date) {
	this->date = date;
}

bool Goods::SetPrice(double value) {
	if (value >= 0) {
		price = value;
		return true;
	}
	else
		return false;
}

bool Goods::SetQuantity(int value) {
	if (value >= 0) {
		quantity = value;
		return true;
	}
	else
		return false;
}

bool Goods::SetNakNum(int value) {
	if (value >= 0) {
		naknum = value;
		return true;
	}
	else
		return false;
}

bool Goods::Init(string name, string date, double price, int quantity, int naknum) {
	SetName(name);
	SetDate(date);
	return SetPrice(price) && SetQuantity(quantity) && SetNakNum(naknum);

}

void Goods::Read() {
	string name, date;
	int quantity, naknum;
	double price;

	cout << "name ? "; cin >> name;
	cout << "date ? "; cin >> date;
	cout << "price ? "; cin >> price;
	cout << "quantity ? "; cin >> quantity;
	cout << "naknum ? "; cin >> naknum;

	if (!Init(name, date, price, quantity, naknum)) {
		cout << "Wrong parameters";
		return;
	}
	
}

void Goods::Display() {
	cout << "name - " << GetName() << endl;
	cout << "date - " << GetDate() << endl;
	cout << "price - " << GetPrice() << endl;
	cout << "quantity - " << GetQuantity() << endl;
	cout << "naknum - " << GetNakNum() << endl;
}

void Goods::ChangePrice() {
	double newvalue;
	cout << "Enter new value - "; cin >> newvalue;
	price = newvalue;
}

void Goods::ChangeQuantity() {
	int ch;
	int val;
	cout << "Enter value: "; cin >> val;
	cout << "1 - decrease, 2 - increase, any other - cancel" << endl;
	cin >> ch;

	if (ch == 1) {
		if (quantity - val < 0) 
			cout << "Error";
		else 
			quantity -= val;
	}
	else if (ch == 2) {
		quantity += val;
	}
}

string Goods::toString()
	{
		stringstream sout;
		sout << "Товар: " << name
			<< " | Ціна: " << price
			<< " | Кількість: " << quantity
			<< " | Сума: " << Total();
		return sout.str();
	}
