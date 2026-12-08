// Unit V - Experiment 3: Exception handling with user-defined exceptions
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;
class InsufficientFunds : public runtime_error { public: InsufficientFunds():runtime_error("Insufficient funds for withdrawal"){} };
class InvalidAmount : public runtime_error { public: InvalidAmount():runtime_error("Amount must be positive"){} };
class BankAccount { string holder; int number; double balance; public: BankAccount(string h,int n,double b):holder(h),number(n),balance(b){if(b<0)throw invalid_argument("Negative opening balance");} void deposit(double x){if(x<=0)throw InvalidAmount();balance+=x;} void withdraw(double x){if(x<=0)throw InvalidAmount();if(x>balance)throw InsufficientFunds();balance-=x;} void display()const{cout<<holder<<" A/C "<<number<<" Balance = "<<balance<<'\n';} };
int main() { try { BankAccount account("John Doe",1001,1000); account.display(); account.deposit(500); account.display(); account.withdraw(2000); account.display(); } catch(const exception& e) { cerr<<"Bank error: "<<e.what()<<'\n'; } try { int x=10,y=0; if(y==0) throw runtime_error("Division by zero is not allowed"); cout<<x/y<<'\n'; } catch(const exception& e) { cerr<<"Math error: "<<e.what()<<'\n'; } }
