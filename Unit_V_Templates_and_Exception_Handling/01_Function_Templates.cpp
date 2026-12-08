// Unit V - Experiment 1: Function templates
#include <iostream>
using namespace std;
template<class T> T findMax(T a,T b){return a>b?a:b;}
template<class T> T findMin(T a,T b){return a<b?a:b;}
template<class T> void swapValues(T &a,T &b){T t=a;a=b;b=t;}
template<class T> T findMax3(T a,T b,T c){return findMax(findMax(a,b),c);}
template<class T> T findMin3(T a,T b,T c){return findMin(findMin(a,b),c);}
int main() { int a=10,b=20; cout<<"Maximum: "<<findMax(a,b)<<"\nMinimum: "<<findMin(a,b)<<"\nMaximum of 4, 9, 6: "<<findMax3(4,9,6)<<"\nMinimum of 4, 9, 6: "<<findMin3(4,9,6)<<'\n'; swapValues(a,b); cout<<"After swapping: "<<a<<" "<<b<<'\n'; }
