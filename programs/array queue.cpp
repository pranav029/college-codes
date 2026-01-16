#include<iostream>
using namespace std;

int head=0,tail=0,size=10;

void enqueue(int data,int arr[])
{
	if(tail==size)
	{
		cout<<"Overflow:The queue is full"<<endl;
		return;
	}
	
		arr[tail++]=data;
}

void dequeue(int arr[])
{
	if(head==tail)
	{
		cout<<"Error:The queue is empty"<<endl;
		return;
	}
	else
	{
		head++;
		for (int i = 0; i < size - 1; i++) { 
                arr[i] = arr[i + 1]; 
            }
	}
}

int peek(int arr[])
{
    return arr[head];
}

void display(int arr[])
{
	for(int i=head;i<tail;i++)
		cout<<" "<<arr[i];
}

int main()
{
	int con=1,data,arr[size];
	char ans;
	    while(con)
	    {
	    	cout<<"Want to enqueue(e) or dequeue(d)"<<endl;
	    	cin>>ans;
	    	if(ans=='e')
	    	{
	    		cout<<"Enter the data :"<<endl;
	    		cin>>data;
	    		enqueue(data,arr);
	    	}
	    	else
	    	   dequeue(arr);

              cout<<"Again want to perform an action (0 or 1):"<<endl;
              cin>>con;
	    }
}