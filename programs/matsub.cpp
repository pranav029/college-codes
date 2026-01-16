#include<iostream>
using namespace std;

int main()
{
      cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int m,n;
    cout<<"Enter the row and col of matrix:"<<endl;
    cin>>m>>n;
    int mat1[m][n],mat2[m][n];
    cout<<"Enter the elements of matrix 1:"<<endl;
    for(int i=0;i<m;i++)
    {
      for(int j=0;j<n;j++)
      {
          cin>>mat1[i][j];
      }
    }
    cout<<"Enter the elements of matrix 2:"<<endl;
     for(int i=0;i<m;i++)
    {
      for(int j=0;j<n;j++)
      {
          cin>>mat2[i][j];
      }
    }
     for(int i=0;i<m;i++)
    {
      for(int j=0;j<n;j++)
      {
          mat1[i][j]-=mat2[i][j];
      }
    }
     cout<<"Final matrix after subtraction:"<<endl;

     for(int i=0;i<m;i++)
    {
      for(int j=0;j<n;j++)
      {
         cout<<mat1[i][j]<<" ";
      }
      cout<<endl;
    }
}