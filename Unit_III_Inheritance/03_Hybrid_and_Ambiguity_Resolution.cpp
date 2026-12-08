// Unit III - Experiment 3: Hybrid inheritance and ambiguity resolution
#include <iostream>
using namespace std;
class Base1 { public: void print() const { cout << "Base1 print()\n"; } };
class Base2 { public: void print() const { cout << "Base2 print()\n"; } };
class Derived : public Base1, public Base2 { public: void display() const { Base1::print(); Base2::print(); } };
// Virtual inheritance pattern for avoiding duplicate base objects in a diamond.
class A { public: int value = 10; };
class B1 : virtual public A {};
class B2 : virtual public A {};
class C : public B1, public B2 {};
int main() { Derived d; d.display(); C obj; cout << "Shared virtual base value: " << obj.value << '\n'; }
