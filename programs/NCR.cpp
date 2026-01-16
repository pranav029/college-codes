#include<iostream>
using namespace std;

class NCR{
    int n;
    int r;
    public:
    NCR(int N,int R)
    {
        n=N;
        r=R;
    }
    int show_ncr()
    {
        return calc_ncr(n,r);
    }
    int calc_ncr(int,int);
};

int NCR::calc_ncr(int n,int r)
{
    if(r==0 || n==r)
      return 1;
    else if(r>0 && r<n) 
       return calc_ncr(n-1,r-1)+calc_ncr(n-1,r);
    else  return 0;    
}

int main()
{
        cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int n,r;
    cout<<"Enter n: "<<endl;
    cin>>n;
    cout<<"Enter r: "<<endl;
    cin>>r;
    NCR T(n,r);
    cout<<"NCR is : "<<T.show_ncr();
}