#include<iostream>
using namespace std;

int main()
{
    int arr[4][4]={{1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}};
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
          cout<<arr[i][j]<<" ";
      cout<<endl;  
    }
    int n=4;
    // for(int i=0;i<1;i++)
    // {   
    //     int j=i;
    //     while(j<(n-i-1))
    //     {
    //         int temp;
    //         temp=arr[i][j];
    //         arr[i][j]=arr[n-j-1][i];
    //         arr[n-j-1][i]=arr[n-1-i][n-j-1];
    //         arr[n-1-i][n-j-1]=arr[j][n-1-i];
    //         arr[j][n-i-1]=temp;
    //         j++;
    //     }
    // }
     int i,j;
     i=0;
     j=0;
     while(j<(n-1))
        {
            int temp;
            temp=arr[0][j];
            arr[0][j]=arr[n-j-1][0];
            arr[n-j-1][0]=arr[n-1][n-j-1];
            arr[n-1][n-j-1]=arr[j][n-1];
            arr[j][n-1]=temp;
            j++;
        }

    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
          cout<<arr[i][j]<<" ";
      cout<<endl;  
    }
}



