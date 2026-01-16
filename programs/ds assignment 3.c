#include<stdio.h>

int divide(int P,int a);
 int main()
 {
     int n;
     printf("Enter the size of array :");
     scanf("%d",&n);
     float a[n],b[n],P=1;
     int i,j;
     for(i=0;i<n;i++)
     {
         scanf("%d",&a[i]);
         P=P*a[i];
     }
     printf("\n  %d",P);
     for(i=0;i<n;i++)
     {
        b[i]=divide(P,a[i]);
        printf(" %d ",b[i]);
     }

 }
 int divide(float P,float a)
 {
     int q;
     int x=abs(P),y=abs(a);
      while(x>=y)
      {
          x=x-y;
          q++;
      }
     if(P*a<0)
        return -1*q;
     else
        return q;
 }
