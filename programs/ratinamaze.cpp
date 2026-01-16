#include<iostream>
using namespace std;

 int maze[4][4]={{1,0,0,0},
                {1,1,1,0},
                {0,0,1,1},
                {0,0,1,1}};


void print(int n,int **res)
{
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
           if(res[i][j]==1)
                cout<<" "<<res[i][j];
            else
            {
                cout<<"  ";
            }
             
        }
        cout<<endl;
    }
    cout<<"\n\n";
}

void find(int n,int i,int j,int **res)
{
    if(i==n-1 && j==n-1)
    {
        res[i][j]=1;
        print(n,res);
        return;
    }
    
    if(i>n-1 || j>n-1 || i<0 || j<0 || res[i][j]==1 || maze[i][j]==0)
    {
        return;
    }

    res[i][j]=1;
    find(n,i-1,j,res);
    find(n,i+1,j,res);
    find(n,i,j-1,res);
    find(n,i,j+1,res);
    res[i][j]=0;

}



int main()
{
   int **result=(int **)malloc(4*sizeof(int*));
   for(int i=0;i<4;i++)
   {
       result[i]=(int *)malloc(4*sizeof(int ));
   }
       result[0]={{0,0,0,0};
      result[1]={0,0,0,0};
      result[2]={0,0,0,0};
      result[3]={0,0,0,0};
                  
    find(4,0,0,result);
  
    return 0;
}