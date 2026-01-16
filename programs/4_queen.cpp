#include<iostream>
using namespace std;

bool collision(char **arr,int i,int j)
{
    for(int k=0;k<i;k++)
      if(arr[k][j]=='Q') return false;

    for(int k=1;k<4;k++)
    {
        if(i-k>=0 && j-k>=0 && arr[i-k][j-k]=='Q')return false; 
        if(i-k>=0 && j+k<4 && arr[i-k][j+k]=='Q')return false;
    }     
  return true;
}
bool queen(char **arr,int row)
{
    if(row>=4)return true;
    for(int col=0;col<4;col++)
    {
        if(collision(arr,row,col))
        {
            arr[row][col]='Q';
            if(queen(arr,row+1))return true;
            arr[row][col]='*';
        }
    }
    return false;
}
int main()
{
    cout<<"\nPRANAVMANI TRIPATHI\nBTECH/60077/19\n\n";
    char **arr=new char*[4];
    for(int i=0;i<4;i++)
     arr[i]=new char[4];
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
         arr[i][j]='*';
    } 
    if(queen(arr,0))cout<<"\nPossible\n\n";
    else cout<<"Not Possible\n";
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
         cout<<arr[i][j]<<" ";
         cout<<endl;
    }
    
}