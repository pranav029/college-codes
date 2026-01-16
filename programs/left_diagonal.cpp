#include<iostream>
#include<stdio.h>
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
    cout<<endl<<"Left diagonal matrix:"<<endl;
    for(int i=0;i<n;i++)
    {
      for(int j=0;j<i+1;j++)
      {
        printf("%d",mat[i][j]);
      }
      printf("\n");//cout<<endl;
    }
    return 0;
}