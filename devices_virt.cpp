#include <iostream>
#include <vector>
using namespace std;

class Device {
protected:
	double price;
public:
	Device(double p = 0.f) : price(p){}
	virtual ~Device() {}
	virtual double getPrice() { return price; }
};
class Laptop : public Device {
protected:
	double stat;
public:
	Laptop(double price, double over = 0.1) : Device(price), stat(over){}
	double getPrice() override { return price * (1 - stat); }
};
class Smartphone : public Device {
protected:
	double stat;
public:
	Smartphone(double price, double over = 0.1) : Device(price), stat(over) {}
	double getPrice() override { return price * (1 - stat); }
};
int main() {
	Device*  devices[3];
	devices[0] = new Device(100.0);
	devices[1] = new Laptop(100.0, 0.36665);
	devices[2] = new Smartphone(100.0, 0.33212);
	
	for (int i = 0; i < 3; i++) {
		cout << "device " << i << " price " << devices[i]->getPrice() << endl;
	}
}