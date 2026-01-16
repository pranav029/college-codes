#include<iostream>
using namespace std;


void heapify(int arr[],int i,int last)
{
    int par=(i-1)/2;
  
    while(arr[par]<arr[i])
    {
        int swap;
        swap=arr[par];
        arr[par]=arr[i];
        arr[i]=swap;
        i=par;
        par=(par-1)/2;
    }

   
    
}

void del(int arr[],int i,int last)
{
    
     int largest = i; 
    
 
    while(i!=last)
        {
            int check=largest=i;
            int l = 2 * i + 1; 
            int r = 2 * i + 2; 
 
             if (l < last && arr[l] > arr[largest])
                 largest = l;
 
               if (r < last && arr[r] > arr[largest])
                   largest = r;
              
               if(check==largest)
                break;
                
               int swap;
               swap=arr[i];
               arr[i]=arr[largest];
               arr[largest]=swap;
               i=largest;
         }
     
}

void heapsort(int arr[],int j,int last)
{

    for(int i=1;i<last+1;i++)
      heapify(arr,i,last);

    //   for(int i=0;i<last+1;i++)
    //   cout<<" "<<arr[i];

    while(last!=j)
    {
        int swap;
        swap=arr[j];
        arr[j]=arr[last];
        arr[last]=swap;
        del(arr,j,last-1);
        last--;
    }
   
}


int main()
{
    int arr[11]={ 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17 };
    int i=0;
    while(arr[i])
    {
        i++;
    }
    cout<<i-1<<endl;
    // int arr[5]={3,5,2,1,4};
    heapsort(arr,0,i-1);

    // for(int i=1;i<11;i++)
    // heapify(arr,i,10);

    cout<<endl;
    for(int i=0;i<11;i++)
    cout<<" "<<arr[i];

    return 0;
}