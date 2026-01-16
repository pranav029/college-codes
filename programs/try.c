#include<stdio.h>
#include<string.h>

/*int main()
{
    char name[10];
    char ui[10]="om";
    char s[10];
    s[0]=ui[0];
    scanf("%s",&name);
    strcat(ui,name);
    char naam[100];
   //strcpy(naam,name);
    printf("You entered : %s",ui);
}*/

int main()
{
    int s[5]={1,2,1,3,2};
    int s_count=5,d=3,m=2;
    int c=0;
       for(int i=0;i<s_count;i++)
       {
           int sum=0;

           for(int j=i;j<s_count;j++)
           {

               sum+=s[j];
               if(sum==d && m==j-i+1)
               {
                   c++;
               }

           }
       }
       printf(" %d ",c);
    return c;
}


