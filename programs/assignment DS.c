
/*
  PRANAVMANI TRIPATHI
  BTECH/60077/19
*/


#include<stdio.h>
#include<time.h> //for time function used for random

int searchodd(int arr[],int f,int l, int x);
int searcheven(int arr[],int f,int l, int x);


int main()
{
    int n;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n],i=0,max=0,x,c=0,m;
    srand(time(0));
    while(i<n)
    {
        int r=rand()%100;
        if(r>=max) //to fill array in sorted way
        {
            arr[i]=r;
            max=arr[i];
            i++;
        }
    }
    for(i=0;i<n;i++)
    {
        printf(" %d ",arr[i]);
    }
    printf("\nEnter the key x:");
    scanf("%d",&x);
    printf("\nEnter pc number:");
    scanf("%d",&m);
    i=searcheven(arr,0,n-1,x); // initialized i with index of first occurrence
    while(i<n) //To count number of occurences of key element
    {
       if(arr[i]==x)
            c++;
       i++;
    }
    if(m%2==0)
    {
        printf("\n The index of the key element first occured: %d",searcheven(arr,0,n-1,x));
        printf("\n Number of occurences:%d",c);
    }
    else
    {
         printf("\n The number of elements less than equal to the key element: %d",searchodd(arr,0,n-1,x));
         printf("\n Number of occurences:%d",c);
    }


}
int searcheven(int arr[],int f,int l, int x) //Function to find the index of the first occurence
{
    int mid,ref=(f+l)/2,middle,flag=0;
    while(f<=l)
    {
        mid=(f+l)/2;

             if(arr[mid]==x)
             {
                 middle=mid;
                   if(ref<mid) // first element after mid of the array will be the first occurence if matched else if the key element
                    return mid;  //is less than mid then we will further check for first occurence
                   else
                     l=mid-1;

                     flag=1;
             }

        if(arr[mid]>x)
            l=mid-1;
        if(arr[mid]<x)
            f=mid+1;
    }
    if(flag)
   return middle;
   else
    return -1;
}

int searchodd(int arr[],int f,int l, int x)  //Function to find total number of elements less than equal to key element
{
    int mid,ref=(f+l)/2,middle=-1;
    while(f<=l)
    {
        mid=(f+l)/2;

             if(arr[mid]==x)
             {
                 middle=mid+1;
                   if(ref>mid)  //if key element found is less than mid then will we return mid+1 else we will further check
                     return mid+1; // after mid for elements less than equal to the key element
                   else
                     f=mid+1;
             }


        if(arr[mid]>x)
            l=mid-1;
        if(arr[mid]<x)
            f=mid+1;
    }
   return middle;
}

