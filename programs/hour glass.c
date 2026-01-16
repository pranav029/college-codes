#include<stdio.h>

int main()
{
    int r,c,i,j,k,l;
    printf("Enter row and coloumn:");
    scanf("%d%d",&r,&c);
    int a[r][c],max=0;
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            int sum=0;
            if(a[i+2][j]!='\0' && a[i+1][j]!='\0' )
            {
                if(a[i][j+1]!='\0' && a[i][j-1]!='\0')
                {
                   for(k=0;k<3;k++)
                   {
                      if(k==0 || k==2)
                      {
                          sum+=(a[i+k][j]+a[i+k][j-1]+a[i+k][j+1]);
                      }
                      else if(k==1){
                        sum+=a[i+k][j];
                      }
                   }
                }

            }

            if(sum>max)
            {
                max=sum;
            }
        }
    }

    printf("\nthe maximum sum is:%d",max);
    printf("\n%d",l);
}
