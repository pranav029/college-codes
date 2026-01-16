#include<iostream>
using namespace std;

void fib(int a,int b,int n)
{
    if(a>n)
     return;
    cout<<a<<" ";
    return fib(b,a+b,n);
}

int main()
{
     cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int n;
    cout<<"Enter n:\n";
    cin>>n;
    fib(0,1,n);
}