// #include<stdio.h>

// int main()
// {
//     int arr[6],i;
//     for(i=0;i<4;i++)
//     {
//         scanf("%d",&arr[i]);
//     }
//     int swap;
//     for(i=0;i<2;i++)
//     {
//         swap=arr[i];
//         arr[i]=arr[3-i];
//         arr[3-i]=swap;
//     }
//     for(i=0;i<4;i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }


#include<stdio.h>
#include<conio.h>
void main()
{
 int n,i,k,low,high,mid,a[n];
 printf("Enter the size of array\n");
 scanf("%d",&n);
 printf("Enter the array elements in ascending order\n");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
 }
 printf("Enter the element to be found\n");
 scanf("%d",&k);
 low=0;
 high=n-1;
 while(high>low)
 {
  mid=(low+high)/2;
  if(k==a[mid])
   break;
  else
  {
   if(k>a[mid])
    low=mid+1;
   else
    high=mid-1;
  }
 }
 if(k==a[mid])
  printf("The required element is found at location %d",mid + 1);
 else
  printf("the required element is not found");
 getch();
}