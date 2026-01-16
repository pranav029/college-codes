#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define st struct
st proc{
  int a_time;
  int b_time;
  int w_time;
  int t_time;
  int c_time;
  int r_time;
};
st proc prep_data(int b_time,int a_time,int c_time,int f_t)
{
   st proc s;
   s.a_time=a_time;
   s.b_time=b_time;
   s.c_time=c_time;
   s.r_time=f_t;
   s.t_time=c_time-a_time;
   s.w_time=s.t_time-b_time;
   return s;
}
int min(int *queue,int l)
{
    int i,min=0;
     for(i=1;i<l;i++)
     { 
        if(queue[min]>queue[i])
          min=i;
     }
     return min;
}
st proc* execution(int *b_time,int *a_time,int n)
{
  st proc *p=(st proc*)malloc(n*sizeof(st proc));
     int l=0,timer=0,i=0;
     int *r_queue=(int*)malloc(n*sizeof(int));
     int *f_t=(int*)malloc(n*sizeof(int));
     int c_ind=0,comp=0;
     while(comp!=n)
     {
         if(l!=n && a_time[l]<=timer)
           {  
             r_queue[l]=b_time[l];
             printf("Process %d arrived at time %d\n",l+1,a_time[l]);
             l++;
             c_ind=min(r_queue,l);
           }
           else c_ind=min(r_queue,l);
           if(r_queue[c_ind]==b_time[c_ind])f_t[c_ind]=timer-a_time[c_ind];
          r_queue[c_ind]--; 
          if(r_queue[c_ind]==0)
         {
             r_queue[c_ind]=INT_MAX;
             comp++;
             p[c_ind]=prep_data(b_time[c_ind],a_time[c_ind],timer+1,f_t[c_ind]);
             printf("Process %d completed at time %d\n",c_ind+1,timer+1);
         }
         timer++;
     }
     return p;
}
void display(int *b_time,int *a_time,int n)
{
  st proc *p=execution(b_time,a_time,n);
  int i;
  float sum=0,sum1=0;
  printf("\n\nP_No.  A_Time  B_Time  C_Time  W_Time T_time R_time\n");
  for(i=0;i<n;i++)
  {
    printf("%d \t\t%d \t\t%d \t\t%d \t\t%d \t\t%d \t\t%d\n",i+1,p[i].a_time,p[i].b_time,p[i].c_time,p[i].w_time,p[i].t_time,p[i].r_time);
    sum+=(float)p[i].w_time;
    sum1+=(float)p[i].t_time;
  }
  printf("\n Average waiting time : %0.2f",sum/n);
    printf("\n Average turnaround time : %0.2f",sum1/n);

}
int main()
{
    #ifndef ONLINE_JUDGE 
      freopen("input.txt", "r", stdin); 
      freopen("output.txt", "w", stdout); 
    #endif
    int n;
    printf("Enter no of process:\n");
    scanf("%d",&n);
    int *b_time=(int*)malloc(n*sizeof(int));
    int *a_time=(int*)malloc(n*sizeof(int));
    int i;
    for(i=0;i<n;i++)
    {
        printf("Enter arrival and burst time of %d process:\n",i+1);
        scanf("%d%d",&a_time[i],&b_time[i]);
    }
    display(b_time,a_time,n);
}