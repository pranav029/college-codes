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
};
st proc prep_data(int b_time,int a_time,int c_time)
{
   st proc s;
   s.a_time=a_time;
   s.b_time=b_time;
   s.c_time=c_time;
   s.w_time=s.c_time-b_time;
   s.t_time=s.c_time-a_time;
   return s;
}
st proc* execution(int *b_time,int *a_time,int quanta,int n)
{
   st proc *p=(st proc*)malloc(n*sizeof(st proc));
     int l=0,timer=0,q_con=0;
     int *r_queue=(int*)malloc(n*sizeof(int));
     int *f_t=(int*)malloc(n*sizeof(int));
     int c_ind=0,comp=0;
     while(comp!=n)
     {
         while(l!=n && a_time[l]==timer)
           {  
             r_queue[l]=b_time[l];
             printf("Process %d arrived at time %d\n",l+1,a_time[l]);
             l++;
           }
           if(q_con==quanta)
           {
               q_con=0;
               c_ind++;
           }
           if(l==0){timer++; continue;}
           c_ind%=l;
           if(r_queue[c_ind]==-1){c_ind++; continue;}
           printf("%d %d \n",c_ind,l);
           r_queue[c_ind]--; 
           q_con++;
          if(r_queue[c_ind]==0)
          {     
              r_queue[c_ind]=-1; 
              comp++;
              q_con=quanta;
              p[c_ind]=prep_data(b_time[c_ind],a_time[c_ind],timer+1);
              printf("Process %d completed at time %d\n",c_ind+1,timer+1);
          }
         timer++;
     }
     return p;
}
void display(int *b_time,int *a_time,int quanta,int n)
{
  st proc *p=execution(b_time,a_time,quanta,n);
  int i;
  float sum=0,sum1=0;
  printf("\n\nP_No.  A_Time  B_Time  C_Time  W_Time T_time \n");
  for(i=0;i<n;i++)
  {
    printf("%d \t\t%d \t\t%d \t\t%d \t\t%d \t\t%d \n",i+1,p[i].a_time,p[i].b_time,p[i].c_time,p[i].w_time,p[i].t_time);
    sum+=(float)p[i].w_time;
    sum1+=(float)p[i].t_time;
  }
  printf("\n Average waiting time : %0.2f",sum/n);
    printf("\n Average turnaround time : %0.2f",sum1/n);

}
int main()
{
    #ifndef ONLINE_JUDGE
      freopen("input.txt","r",stdin);
      freopen("output.txt","w",stdout);
    #endif  
    int *b_time,*a_time,n,quanta,i;
    printf("Enter number of proceses\n");
    scanf("%d",&n);
    b_time=(int*)malloc(n*sizeof(int));
    a_time=(int*)malloc(n*sizeof(int));
    printf("Enter quanta:\n");
    scanf("%d",&quanta);
    for(i=0;i<n;i++)
    {
        printf("Enter Arrival and Burst time of %d process:\n",i+1);
        scanf("%d%d",&a_time[i],&b_time[i]);
    }
    display(b_time,a_time,quanta,n);
}