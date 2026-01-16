#include<iostream>
using namespace std;

int head=0,tail=0,size=5;

void enqueue(int data,int arr[])
{
	
    if((head==0 && tail==size) || ((tail==head) && tail!=0))
    {
		   cout<<"Overflow Queue is full:"<<endl;
           return;
    }
	 tail=tail%size;
	 arr[tail]=data;
	 tail++;   
}
   


void dequeue(int arr[])
{
	if(head==tail && tail==0) 
	{
		cout<<"Error:The queue is empty"<<endl;
		return;
	}
	head++;
	head=head%size; 
}

int peek(int arr[])
{
    return arr[head];
}

void display(int arr[])
{
	if(head==0 && tail==0)
	{
		cout<<"Queue is empty no elements present";
		return;
	}
	int i=head;
	   while(i!=(tail-1))
		{
			cout<<" "<<arr[i];
			i++;
			i=i%(size);
		}
		cout<<" "<<arr[tail-1];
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
	    	{
	    	   	 cout<<peek(arr)<<" Dequeued from the queue"<<endl;
	    	   	  dequeue(arr);
	        }

              cout<<"Again want to perform an action (0 or 1):"<<endl;
              cin>>con;
	    }

	   cout<<"Queue elements:"<<endl;
	      display(arr); 
		  cout<<endl;
		 // cout<<" "<<head-1<<" "<<tail;
		for(int i=0;i<size;i++)
		    cout<<" "<<arr[i];
}


