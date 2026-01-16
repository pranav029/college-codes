#include<iostream>
using namespace std;

class list{
  
  int size;
  int *arr;
  public:
  list(int n)
  {
    size=n;
    arr=new int[n];
  }
  void get_data()
  {
    for(int i=0;i<size;i++)
      {
        cin>>arr[i];
      }
  }
  bool search(int key)
  {
     return binary_search(arr,0,size-1,key);
  }
  void display();
  bool binary_search(int *arr,int l,int h,int key);
};


void list::display()
{
  for(int i=0;i<size;i++)
    cout<<arr[i]<<" ";
}

bool list::binary_search(int *arr,int l,int h,int key)
{
       if(l>h)
       return false;
    
       int mid=(l+h)/2;

       if(arr[mid]==key)
         return true;

       if(arr[mid]>=key)
        return binary_search(arr,l,mid-1,key);

        return binary_search(arr,mid+1,h,key);
}

int main()
{
   cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
     int n,key;
     cout<<"Enter size of array:";
     cin>>n;
     list T(n);
     cout<<"Enter array elements in sorted order:"<<endl;
     T.get_data();
     T.display();
    cout<<endl<<"Enter the element to be searched:";
    cin>>key;
    if(T.search(key))
       cout<<"Element found!!";
    else
       cout<<"Element not found";  
}