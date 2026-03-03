#include <iostream> 
#include "Vector.h"
#include "Shared_ptr.h"
#include "String.h"
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	Shared_ptr<int>a(new int (10));
	cout << "Адресс: " << &a << endl;
	cout << "Число: " << *a << endl;
	cout << "Адресс умного указателя: " << &(*a) << endl; //a.operator->() / &(a.operator*())
	cout << "----------------------------------" << endl;
	size_t s = 5; // строка с указанием размера при большом тексте обрез до size_t
	String b(s);

	b.lower();
	b.print();
	cout << "Vector: " << endl;
	Vector<int> a1(1);
	Vector <int> b2(1);
	Vector <int> c3(1);
	a1 = b2 = c3;
	a1.print();
}
