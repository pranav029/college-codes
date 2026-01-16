#include<stdio.h>
#include<stdlib.h>
float* comp(int* burst,int n)
{
    float* comp=(float*)malloc(n*sizeof(float));
    float sum=0;
    int i;
    for(i=0;i<n;i++)
    {
        sum+=(float)burst[i];
        comp[i]=sum;
    }
    return comp;
}
void swap(int *a,int *b)
{
    int swap=*a;
    *a=*b;
    *b=swap;
}
void sort(int *pro,int *burst,int *id,int n,int k)
{
    int i,j;
        for(i=k;i<n;i++)
        {
            for(j=i+1;j<n;j++)
            {
              if(pro[i]>pro[j])
                 {
                swap(&pro[i],&pro[j]);
                swap(&burst[i],&burst[j]);
                swap(&id[i],&id[j]);
                }
            }
        }
}
void display(int *pro,int *burst,int *id,int n)
{
    float *c_time=comp(burst,n);
    float w_time,t_time,sum=0,sum1=0;
    int i;
    printf("\n\nP_No.  A_Time  B_Time  W_Time  T_Time \n");
    for(i=0;i<n;i++)
    {
        t_time=(c_time[i]-pro[i]);
        w_time=(t_time-burst[i]);
        sum+=w_time;
        sum1+=t_time;
        printf("%d  \t\t%d  \t\t%d  \t\t%0.2f  \t\t%0.2f\n",id[i],pro[i],burst[i],w_time,t_time);
    }
            printf("%d\n",c_time[1]);

    printf("\n Average waiting time : %0.2f",sum/n);
    printf("\n Average Turnaround time : %0.2f",sum1/n);
}
int main()
{
    // #ifndef ONLINE_JUDGE 
    //   freopen("input.txt", "r", stdin); 
    //   freopen("output.txt", "w", stdout); 
    // #endif
    int n,i;
     printf("Enter no of process:\n");
     scanf("%d",&n);
     int *pro=(int*)malloc(n*sizeof(int));
     int *burst=(int*)malloc(n*sizeof(int));
     int *id=(int*)malloc(n*sizeof(int));
     for(i=0;i<n;i++)
     {
         printf("Enter arrival time of %d process\n",i+1);
         scanf("%d",&pro[i]);
         printf("Enter burst time of %d process:\n",i+1);
         scanf("%d",&burst[i]);
         id[i]=i+1;
     }
     sort(pro,burst,id,n,0);
     sort(burst,pro,id,n,1);
     display(pro,burst,id,n);
     return 0;
}