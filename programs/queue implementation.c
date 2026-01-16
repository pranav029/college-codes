#include<stdio.h>

int main()
{
    int front,rear,capacity,size,i,ele;
    printf("Enter size of queue:");
    scanf("%d",&capacity);
    int arr[capacity];
    front=size=0;
    rear=capacity-1;
      int enque(int ele,int cap)
      {
          rear=(rear+1)%cap;
          arr[rear]=ele;
          size++;
      }

       int deque(int front)
       {
           front++;
           return front;
       }

      for(i=0;i<3;i++)
      {
          printf("\nEnter %d element:",i+1);
          scanf("%d",&ele);
          enque(ele,capacity);
      }
      front=  deque(front);
      printf("\Front element: %d \nRear element: %d",arr[front],arr[rear]);

}
