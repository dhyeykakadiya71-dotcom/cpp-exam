#include <iostream>
using namespace std;

class Device
{
private:
    string brand;

public:
    void setBrand(string b)
    {
        brand = b;
    }

    string getBrand()
    {
        return brand;
    }

    virtual float calculateDiscount()
    {
        return 0;
    }

    virtual void display()
    {
        cout << "Device Brand : " << brand << endl;
    }

    virtual ~Device()
    {
    }
};

class Laptop : public Device
{
public:
    float calculateDiscount()
    {
        return 15.0;
    }

    void display()
    {
        cout << "Laptop Brand : " << getBrand() << endl;
    }
};

class Smartphone : public Device
{
public:
    float calculateDiscount()
    {
        return 10.0;
    }

    void display()
    {
        cout << "Smartphone Brand : " << getBrand() << endl;
    }
};

int main()
{
    Laptop l1;
    l1.setBrand("HP");

    Smartphone s1;
    s1.setBrand("Apple");

    Device* d[2];

    d[0] = &l1;
    d[1] = &s1;

    cout << "===== Discount Information =====" << endl;

    for(int i = 0; i < 2; i++)
    {
        d[i]->display();

        cout << "Discount : "
             << d[i]->calculateDiscount()
             << "%" << endl;

        cout << endl;
    }
}
/*
	output:
	===== Discount Information =====
	Laptop Brand : HP
	Discount : 15%
	
	Smartphone Brand : Apple
	Discount : 10%
*/