// Unit V - Experiment 2: Class template calculator
#include <iostream>
#include <stdexcept>
using namespace std;
template<class T> class Calculator { T a,b; public: Calculator(T x,T y):a(x),b(y){} T add()const{return a+b;} T subtract()const{return a-b;} T multiply()const{return a*b;} T divide()const{if(b==T())throw runtime_error("Division by zero");return a/b;} void display()const{cout<<a<<" + "<<b<<" = "<<add()<<"\n"<<a<<" - "<<b<<" = "<<subtract()<<"\n"<<a<<" * "<<b<<" = "<<multiply()<<'\n';} };
int main() { try { Calculator<int> x(10,5); cout<<"Integer calculator\n"; x.display(); cout<<"Division = "<<x.divide()<<"\n\n"; Calculator<double> y(3.14,2.71); cout<<"Double calculator\n"; y.display(); cout<<"Division = "<<y.divide()<<'\n'; } catch(const exception& e) { cerr<<"Error: "<<e.what()<<'\n'; } }
