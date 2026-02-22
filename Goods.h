#pragma once
#include <string>
using namespace std;


class Goods {
private:
	string name;
	string date;
	double price;
	int quantity;
	int naknum;
public:
	string GetName() { return name; }
	string GetDate() { return date; }
	double GetPrice() { return price; }
	int GetQuantity() { return quantity; }
	int GetNakNum() { return naknum; }

	void SetName(string);
	void SetDate(string);
	bool SetPrice(double);
	bool SetQuantity(int);
	bool SetNakNum(int);
	bool Init(string, string, double, int, int);
	void Read();
	void Display();

	void ChangePrice();
	void ChangeQuantity();
	double Total() { return price * quantity; }
	string toString();
};