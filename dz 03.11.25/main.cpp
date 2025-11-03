#include <iostream>
#include <fstream>
#include <string>
using namespace std;


class Student
{
	string name;
	string surname;
	int age;
public:
	Student(string n, string s, int a)
	{
		name = n;
		surname = s;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\tAge: " << age << endl;
	}
	void Input()
	{
		cout << "Enter name: ";
		cin >> name;

		cout << "Enter surname: ";
		cin >> surname;

		cout << "Enter age: ";
		cin >> age;
	}


	//----------------HW
	void SaveFile()
	{
		ofstream file_write("Students.txt", ios::app);
		if (!file_write)
		{
			cout << "Error of opening file for writing!!!";
		}

		file_write << name << " " << surname << " " << age << " " << endl;
		file_write.close();
	}


	void LoadFile()
	{
		ifstream file_read("Students.txt");
		if (!file_read)
		{
			cout << "Error of opening file for reading!!!";
		}

		cout << "Name: " << name << "Surname: " << surname << "Age: " << age << endl;
		file_read.close();
	}
};



int main()
{
	Student obj1("Ivan", "Ivanov", 19);
	obj1.Print();
	obj1.SaveFile();
	obj1.LoadFile();
}