#include <iostream>
#include "Goods.h"

using namespace std;

Goods makeGoods(string name, string date, double price, int quantity, int naknum) {
	Goods n;
	if (!n.Init(name, date, price, quantity, naknum))
		cout << "Wrong parameters" << endl;
	return n;
}

int main() {
    Goods g1;
    g1.Read();
    g1.Display();
    cout << "Total cost = " << g1.Total() << endl << endl;

    double p;
    int q, n;
    string name, date;

    cout << "makeGoods:" << endl;
    cout << " Name: "; cin >> name;
    cout << " Date: "; cin >> date;
    cout << " Price: "; cin >> p;
    cout << " Quantity: "; cin >> q;
    cout << " Nakl. Num: "; cin >> n;

    Goods g2 = makeGoods(name, date, p, q, n);

    g2.Display();
    cout << "Total cost = " << g2.Total() << endl;

    cin.get();
    return 0;
}