#include<iostream>
using namespace std;
class wharshall{
    int **a;
    int n;
    public:
    wharshall(int N)
    {
        n=N;
        a=new int *[n];
        for(int i=0;i<n;i++)
          a[i]=new int[n];
    }
    void get_data();
    void show_data();
    void action();
};
void wharshall::get_data()
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
              cin>>a[i][j];
        }
    }
void wharshall::show_data()
    {
        cout<<endl;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
              cout<<a[i][j]<<" ";

              cout<<endl;
        }
    }
void wharshall::action()
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                for(int k=0;k<n;k++)
                {
                    // if(k==j){ a[k][j]=0; continue;}//For Flly Warshall only
                    if(a[i][j]==0 || a[k][i]==0)
                     continue;
                
                         int sum=a[i][j]+a[k][i];
                         if(sum<=a[k][j] || a[k][j]==0)
                           a[k][j]=sum;
                }
            }
        }
    }

int main()
{
    cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int n;
    cout<<"Enter number of nodes:\n";
    cin>>n;
    wharshall w(n);
    cout<<"Input element of matrix:"<<endl;
    w.get_data();
    w.action();
    w.show_data();

}