// Unit IV - Experiment 2: Virtual functions and runtime polymorphism
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Shape { protected: string color; public: Shape(string c):color(c){} virtual void draw() const { cout << "Generic shape\n"; } virtual double area() const { return 0; } virtual ~Shape() = default; };
class Circle : public Shape { double r; public: Circle(string c,double x):Shape(c),r(x){} void draw() const override { cout << "Circle " << color << " area = " << area() << '\n'; } double area() const override { return 3.14159*r*r; } };
class Square : public Shape { double side; public: Square(string c,double x):Shape(c),side(x){} void draw() const override { cout << "Square " << color << " area = " << area() << '\n'; } double area() const override { return side*side; } };
int main() { Circle c("Red",5); Square s("Blue",4); vector<Shape*> shapes{&c,&s}; for (const Shape* p : shapes) p->draw(); }
