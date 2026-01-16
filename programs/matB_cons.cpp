#include<iostream>
using namespace std;
class construct_B{
    int **a,**b,n;
    public:
    construct_B(int n)
    {
        this->n=n;
        a=new int *[n];
        b=new int *[n];
        for(int i=0;i<n;i++)
         {
             a[i]=new int[n];
             b[i]=new int[n];
         }
         get_data();
         create();
    }
    private:
    void get_data()
    {
        cout<<"Enter elements of matrix A:"<<endl;
        for(int i=0;i<n;i++)
          for(int j=0;j<n;j++)
            cin>>a[i][j];
    }
    void create()
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i%(n-1)==0 || j%(n-1)==0)
                 b[i][j]=0;
                  else if(i==j) b[i][j]=0;
               else if(i==(n-1-j)) b[i][j]=0;
                else b[i][j]=a[i][j]; 
            }
        }
    }
    public:
    void display()
    {
        cout<<"\nMatrix A:\n"<<endl;
        for(int i=0;i<n;i++)
         {
             for(int j=0;j<n;j++)
               cout<<a[i][j]<<" ";
               cout<<endl;
         } 
         cout<<"\nMatrix B:\n"<<endl;
        for(int i=0;i<n;i++)
         {
             for(int j=0;j<n;j++)
               cout<<b[i][j]<<" ";
               cout<<endl;
         }    
    }
};

int main()
{
    int n;
    cout<<"Enter order of square matrix:";
    cin>>n;
    cout<<endl;
    construct_B B(n);
    B.display();
    cout<<endl<<"\nShivam Prakash Mishra";
    return 0;
}