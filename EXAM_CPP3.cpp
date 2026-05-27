#include <iostream>
using namespace std;

class Device
{
private:
    string brand;
    int powerConsumption;

public:
    void setBrand(string b)
    {
        brand = b;
    }

    void setPowerConsumption(int p)
    {
        powerConsumption = p;
    }

    string getBrand()
    {
        return brand;
    }

    int getPowerConsumption()
    {
        return powerConsumption;
    }
};

class Laptop : public Device
{
private:
    int ram;

public:
    Laptop(int r)
    {
        ram = r;
    }

    void displayInfo()
    {
        cout << "Laptop Brand : " << getBrand() << endl;
        cout << "Power Consumption : "
             << getPowerConsumption() << "W" << endl;
        cout << "RAM : " << ram << " GB" << endl;
    }
};

class Smartphone : public Device
{
private:
    int cameraMP;

public:
    Smartphone(int c)
    {
        cameraMP = c;
    }

    void displayInfo()
    {
        cout << "Smartphone Brand : " << getBrand() << endl;
        cout << "Power Consumption : "
             << getPowerConsumption() << "W" << endl;
        cout << "Camera : " << cameraMP << " MP" << endl;
    }
};

int main()
{
    Laptop l1(16);
    l1.setBrand("Dell");
    l1.setPowerConsumption(120);

    Smartphone s1(64);
    s1.setBrand("Samsung");
    s1.setPowerConsumption(40);

    cout << "===== Laptop Details =====" << endl;
    l1.displayInfo();

    cout << endl;

    cout << "===== Smartphone Details =====" << endl;
    s1.displayInfo();
}
/*
	output:
	===== Laptop Details =====
	Laptop Brand : Dell
	Power Consumption : 120W
	RAM : 16 GB
	
	===== Smartphone Details =====
	Smartphone Brand : Samsung
	Power Consumption : 40W
	Camera : 64 MP
*/