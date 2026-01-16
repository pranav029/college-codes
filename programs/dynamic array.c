#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *arr,i,a=2,*b;
    arr=(int*)calloc(5,sizeof(int));
    for(i=0;i<5;i++)
    {
        scanf("%d",&arr);
        arr++;
    }

    for(i=0;i<5;i++)
    {
        printf(" %d ",*arr);
        arr++;
    }
    b=&a;
    printf("\n a= %d  b= %d  *b= %d",a,b,*b);
}
