#include<iostream>
using namespace std;

class GCD{
    int a,b;
    int calc_gcd(int a,int b)
    {
        if(b==0)
        return a;
        return calc_gcd(b,a%b);
    }
    public:
    GCD(int A,int B)
    {
        a=A;
        b=B;
    }
    int gcd()
    {
       return calc_gcd(a,b);
    }
};

int main()
{
    cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int a,b;
    cout<<"Enter two numbers:"<<endl;
    cin>>a>>b;
    GCD T(a,b);
    cout<<"GCD is : "<<T.gcd();
}