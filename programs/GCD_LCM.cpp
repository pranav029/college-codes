#include<iostream>
using namespace std;
class GCD{
    int a;
    int b;
    
    int calc_lcm()
    {
        int lcm=a>b?a:b;
        int min=a>b?b:a;
        for(int i=lcm;true;i++)
        {
            if(i%a==0 && i%b==0)
            {
                lcm=i;
                break;
            }
        }
        return lcm;
    }
    public:
    GCD(int A,int B)
    {
        a=A;
        b=B;
    }

    int gcd()
    {
         return (a*b)/calc_lcm();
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