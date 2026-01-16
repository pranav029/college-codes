#include<stdio.h>
#include<string.h>

void combination(char str[],char arr[],int k,int n,int s);
char *concatenate(char arr[],char c,int s);

int main()
{
    char str[]="ab";
    int k=3,s=k;
    char arr[10]="";
    combination(str,arr,0,2,3);
}

void combination(char str[],char arr[],int k,int n,int s)
{
    if(k==s)
    {
        printf("\n%s",arr);
        return;
    }
    else
    {
        int i=0;
        for(i=0;i<n;i++)
        {
             arr[k]=str[i];
            combination(str,arr,k+1,n,s);

        }
    }
}

