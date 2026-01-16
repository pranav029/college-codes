#include<iostream>
using namespace std;


int main()
{
          cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int n;
    cout<<"Enter the size of matrix"<<endl;
    cin>>n;
    int mat[n][n];
    cout<<"Enter the elements of matrix"<<endl;
    for(int i=0;i<n;i++)
    {
      for(int j=0;j<n;j++)
      {
          cin>>mat[i][j];
      }
    }
    int k=0;
    cout<<endl<<"Right diagonal matrix: "<<endl;
    for(int i=0;i<n;i++)
    {
      for(int j=0;j<n;j++)
      {
          if(j>=n-1-k)
          cout<<mat[i][j];
          else
          cout<<" ";
      }
      k++;
      cout<<endl;
    }
    return 0;
}