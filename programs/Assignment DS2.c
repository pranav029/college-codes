
                   //Pranavmani Tripathi
                   //BTECH/60077/19


#include<stdio.h>
#include<stdlib.h>

int main()
{
    int **arr,i,j,n,c=0,k=0;
    printf("Enter the N:");
    scanf("%d",&n);
    arr=(int **)malloc(n*sizeof(int *));
    for(i=0;i<n;i++)      //Dynamic 2-D array
       {
             if(n%2==0)
           {
               if(i<n/2)
                k++;
               if(i>(n/2))
                k--;
           }
           else
            i<(n+1)/2?k++:k--;

         arr[i]=(int *)malloc(k*sizeof(int));

         for(j=0;j<k;j++)          //Filling 2-D array with natura numbers.
           {
               arr[i][j]=c;
               c++;
           }
       }

       k=0;


       for(i=0;i<n;i++)            //Printing 2-d array
       {
             if(n%2==0)
           {
               if(i<n/2)
                k++;
               if(i>(n/2))
                k--;
           }
           else
            i<(n+1)/2?k++:k--;

           for(j=0;j<k;j++)
           {
               printf("%d ",**arr);
               (*arr)++;
           }
           arr++;
           printf("\n");
       }

       return 0;
}


