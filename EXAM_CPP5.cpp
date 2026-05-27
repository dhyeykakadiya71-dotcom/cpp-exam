#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void makeSound() = 0;
    virtual void move() = 0;

    virtual ~Animal()
    {
    }
};

class Lion : public Animal
{
public:
    void makeSound()
    {
        cout << "Lion Roars" << endl;
    }

    void move()
    {
        cout << "Lion Runs in Jungle" << endl;
    }
};

class Fish : public Animal
{
public:
    void makeSound()
    {
        cout << "Fish Makes Bubble Sound" << endl;
    }

    void move()
    {
        cout << "Fish Swims in Water" << endl;
    }
};

int main()
{
    Lion l;
    Fish f;

    Animal* a[2];

    a[0] = &l;
    a[1] = &f;

    cout << "===== Animal Information =====" << endl;

    for(int i = 0; i < 2; i++)
    {
        a[i]->makeSound();
        a[i]->move();

        cout << endl;
    }
}

/*
	output:
	===== Animal Information =====
	Lion Roars
	Lion Runs in Jungle
	
	Fish Makes Bubble Sound
	Fish Swims in Water
*/