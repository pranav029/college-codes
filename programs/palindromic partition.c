#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct store{
 char news[100];
 struct store *next;
};
struct store *root=NULL;
struct store *other;

void palid(char str[],int i,int n,int c);
 char* check(char str[],int i,int c);
int repeat(char str[],int i,int c,char arr[]);
void print(char str[],int i,int c,char arr[]);

int main()
{
    char str[100];
    scanf("%s",&str);
    int n=strlen(str);
    palid(str,0,n-1,0);
    return 0;
}

void palid(char str[],int i,int n,int c)
{
    if(i==n+2)
        return;
    else
    {
        char arr;
       arr=check(str,i,c);
        printf("   %s ",arr);

        if(0)
        {
            if(repeat(str,i,c,arr))
            {
                print(str,i,c,arr);
            }
        }
        int j;
        for(j=i;j<=n;j++)
        {
            palid(str,i+1,n,c);
            if(j==c)
            {
                c++;
            }
        }
    }
}

  char* check(char str[],int i,int c)
{
    int j,k=i-1,flag=1;
   char arr[100]="";

    for(j=c;j<i;j++)
    {
        if(str[j]!=str[k])
             {
                 return 0;
             }
             else
             {
                 char local[10];
                  local[0]=str[j];
                 strcat(arr,local);
             }

            k--;
    }
    //printf(" %s ",arr);
    return arr;
   }


   int repeat(char str[],int i,int c,char arr[])
   {
         struct store *temp;
       temp=root;
        int flag1=1;
       while(temp!=NULL)
       {

           if(strcmp(temp->news,arr)==0)
             {
               return 0;
             }
             temp=temp->next;
       }
       return 1;
   }

   void print(char str[],int i,int c,char arr[])
   {
        struct store *st;
           st=(struct store*)malloc(sizeof(struct store));
           strcpy(st->news,arr);
           st->next=NULL;
           if(root==NULL)
           {
              root=st;
              other=st;
           }
           else
           {
               other->next=st;
               other=st;
           }

                printf("%s",arr);
                 printf("  ");
   }

