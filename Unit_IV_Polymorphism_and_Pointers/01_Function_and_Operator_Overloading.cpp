// Unit IV - Experiment 1: Function overloading and operator overloading
#include <iostream>
using namespace std;
class Calculator { public: int add(int a,int b){return a+b;} double add(double a,double b){return a+b;} int add(int a,int b,int c){return a+b+c;} };
class Distance { int feet,inches; void normalize(){feet+=inches/12; inches%=12;} public: Distance(int f=0,int i=0):feet(f),inches(i){normalize();} Distance operator+(const Distance& d) const { return Distance(feet+d.feet,inches+d.inches); } void display() const { cout << feet << " feet " << inches << " inches\n"; } };
int main() { Calculator c; cout << "Integer addition: " << c.add(3,5) << "\nDouble addition: " << c.add(3.2,5.5) << "\nThree numbers: " << c.add(1,2,3) << '\n'; Distance d1(5,8),d2(3,9); cout << "Sum of distances: "; (d1+d2).display(); }
