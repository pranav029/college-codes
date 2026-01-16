#include<iostream>
using namespace std;

int main()
{
    int a=20;
  //  cout<<"I entered this value:"<<a<<endl;
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
          {
              if(i==j)
              cout<<"*";
              else
                cout<<" ";
          }

        cout<<endl;
    }
}
