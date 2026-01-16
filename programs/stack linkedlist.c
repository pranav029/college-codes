#include<stdio.h>
#include<stdlib.h>

struct list{
     int data;
     struct list*next;
};
struct list*top=NULL;
void display();
int push(int data);

int main()
{
   int data,i;
   printf("Enter five numbers:");
   for(i=0;i<5;i++)
   {
       scanf("%d",&data);
       push(data);
   }
   display();
}

int push(int data)
{
    struct list*temp;
    temp=(struct list*)malloc(sizeof(struct list));
    temp->data=data;
    temp->next=top;
    top=temp;
}

void display()
{
    struct list* temp;
    temp=top;
    while(top!=NULL)
    {
        printf(" %d ",temp->data);
        temp=temp->next;
    }
}
