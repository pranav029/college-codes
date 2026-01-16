#include<iostream>
using namespace std;
class fib{
    int m;
    int n;
    public:
    void print(int m,int n)
    {
        this->m=m;
        this->n=n;
        get_fib();
    }
    private:
    void get_fib()
    {
        int a=0,b=1;
        while(a<n)
        {
            if(a>m) cout<<a<<" ";
            int temp=b;
            b=a+b;
            a=temp;
        }
    }
};

int main()
{
    int a,b;
    cout<<"Enter range for Fibonacci:"<<endl;
    cout<<"Enter m:";
    cin>>a;
    cout<<"Enter n:";
    cin>>b;
    fib f;
    f.print(a,b);
    cout<<endl<<"Shivam Prakash Mishra";
    return 0;
}