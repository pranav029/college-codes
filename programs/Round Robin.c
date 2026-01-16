#include<stdio.h>
#include<stdlib.h>

struct list{
  char data;
  struct list*next;
};
struct list*front=NULL;
struct list*rear=NULL;
void enqueue(char data);
void display();

int main()
{
    enqueue('A');
    enqueue('B');
    enqueue('C');
    enqueue('D');
    enqueue('E');
    display();
}

void enqueue(char data)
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

void display()
{
    struct list* temp,*temp2;
    temp=front;
    while(temp!=NULL)
    {
        temp2=temp->next;
        while(temp2!=NULL)
        {
            printf(" %c Vs %c\n",temp->data,temp2->data);
            temp2=temp2->next;
        }
        temp=temp->next;
    }
}
