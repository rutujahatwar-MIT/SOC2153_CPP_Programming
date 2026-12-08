// Unit III - Experiment 2: Multiple and hierarchical inheritance
#include <iostream>
#include <string>
using namespace std;
class PersonalDetails { protected: string empName; int age; public: PersonalDetails(string n,int a):empName(n),age(a){} };
class SalaryDetails { protected: float basic, allowances, deductions; public: SalaryDetails(float b,float a,float d):basic(b),allowances(a),deductions(d){} float netSalary() const { return basic+allowances-deductions; } };
class Employee : public PersonalDetails, public SalaryDetails { public: Employee(string n,int a,float b,float al,float d):PersonalDetails(n,a),SalaryDetails(b,al,d){} void display() const { cout << "Employee: " << empName << " Age: " << age << " Net salary: " << netSalary() << '\n'; } };
class Shape { public: virtual double area() const = 0; virtual ~Shape() = default; };
class Circle : public Shape { double r; public: Circle(double x):r(x){} double area() const override { return 3.14159*r*r; } };
class Rectangle : public Shape { double l,b; public: Rectangle(double x,double y):l(x),b(y){} double area() const override { return l*b; } };
int main() { Employee e("Amit",30,60000,15000,5000); e.display(); Circle c(5); Rectangle r(4,6); cout << "Circle area: " << c.area() << "\nRectangle area: " << r.area() << '\n'; }
