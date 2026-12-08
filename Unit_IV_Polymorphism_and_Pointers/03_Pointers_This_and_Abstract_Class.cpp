// Unit IV - Experiment 3: Base-class pointers, this pointer and abstract class
#include <iostream>
#include <string>
#include <memory>
using namespace std;
class Employee { protected: int id; string name; float salary; public: Employee(int i,string n,float s):id(i),name(n),salary(s){} virtual float calculateSalary() const = 0; virtual void display() const = 0; Employee& setName(string n){this->name=n;return *this;} virtual ~Employee() = default; };
class PermanentEmployee : public Employee { float bonus; public: PermanentEmployee(int i,string n,float s,float b):Employee(i,n,s),bonus(b){} float calculateSalary() const override{return salary+bonus;} void display() const override{cout<<id<<" "<<name<<" Salary="<<calculateSalary()<<'\n';} };
class ContractEmployee : public Employee { int hours; float rate; public: ContractEmployee(int i,string n,int h,float r):Employee(i,n,0),hours(h),rate(r){} float calculateSalary() const override{return hours*rate;} void display() const override{cout<<id<<" "<<name<<" Salary="<<calculateSalary()<<'\n';} };
int main() { unique_ptr<Employee> a(new PermanentEmployee(1001,"Asha",50000,8000)); unique_ptr<Employee> b(new ContractEmployee(1002,"Rohan",120,400)); a->setName("Asha Patil"); a->display(); b->display(); }
