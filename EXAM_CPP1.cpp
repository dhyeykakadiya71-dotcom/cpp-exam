#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int rollNumber;

public:
    Student(string n, int r)
    {
        name = n;
        rollNumber = r;
    }

    void display()
    {
        cout << "Name : " << name << endl;
        cout << "Roll Number : " << rollNumber << endl;
    }
};

int main()
{
    Student s[3] =
    {
        Student("Tejas", 2),
        Student("Niv", 3),
        Student("Rudra", 4)
    };

    cout << "===== Student Information =====" << endl;

    for(int i = 0; i < 3; i++)
    {
        cout << endl;
        s[i].display();
    }
}
/*
	output:
	===== Student Information =====

	Name : Tejas
	Roll Number : 2
	
	Name : Niv
	Roll Number : 3
	
	Name : Rudra
	Roll Number : 4
*/