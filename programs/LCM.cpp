#include<iostream>
using namespace std;
class LCM{
    int a;
    int b;
    public:
    LCM(int A,int B)
    {
        a=A;
        b=B;
    }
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
};

int main()
{
    cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int a,b;
    cout<<"Enter two numbers:\n";
    cin>>a>>b;
    LCM T(a,b);
    cout<<T.calc_lcm();

}