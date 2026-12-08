// Unit III - Experiment 1: Single and multilevel inheritance
#include <iostream>
#include <string>
using namespace std;
class Person { protected: string name, address; int age; public: Person(string n,int a,string ad):name(n),address(ad),age(a){} void displayPerson() const { cout << "Name: " << name << " Age: " << age << " Address: " << address << '\n'; } };
class Student : public Person { int roll; float marks; public: Student(string n,int a,string ad,int r,float m):Person(n,a,ad),roll(r),marks(m){} void display() const { displayPerson(); cout << "Roll: " << roll << " Marks: " << marks << '\n'; } };
class Vehicle { protected: string brand; public: Vehicle(string b):brand(b){} };
class Car : public Vehicle { protected: int doors; public: Car(string b,int d):Vehicle(b),doors(d){} };
class ElectricCar : public Car { int battery, range; public: ElectricCar(string b,int d,int x,int r):Car(b,d),battery(x),range(r){} void display() const { cout << "Brand: " << brand << " Doors: " << doors << " Battery: " << battery << " kWh Range: " << range << " km\n"; } };
int main() { Student s("Riya",19,"Pune",12,88.5f); s.display(); ElectricCar e("Tata",4,60,450); e.display(); }
