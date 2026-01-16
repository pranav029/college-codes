#include<stdio.h>
#include<stdlib.h>

struct list{
  int data;
  struct list*next;
};
struct list*front=NULL;
struct list*rear=NULL;

int main()
{
    int data,i;
    printf("Enter five number:");
    for(i=0;i<5;i++)
    {
        scanf("%d",&data);
        enqueue(data);
    }
    printf(" Front: %d",front->data);
    printf(" Rear : %d",rear->data);
}

void enqueue(int data)
{
    struct list*temp;
    temp=(struct list*)malloc(sizeof(struct list));
    temp->data=data;
    temp->next=NULL;
    if(front==NULL)
    {
        front=temp;
        rear=temp;
    }
    else
    {
        rear->next=temp;
        rear=temp;
    }
}
