#include<iostream>
using namespace std;

class sort{
    int *arr,n;
    void swap(int *a,int *b)
    {
        int swap=*a;
        *a=*b;
        *b=swap;
    }
    public:
    sort(int N)
    {
        n=N;
        arr=new int[N];
    }
    void get_arr()
    {
        arr[0]=1;
        arr[1]=1;
        arr[2]=2;
        arr[3]=6;
        arr[4]=5;
        arr[5]=2;
        arr[6]=10;
        arr[7]=4;
    }
   private: int  partition(int *a,int s,int e)
    {
        int i=s-1,j=s;
        int mid=(s+e)/2;
        int pivot=arr[mid];
        cout<<pivot<<endl;
        while(j<e+1)
        {
            if(j!=mid)
              {
                  if(a[j]<=pivot)
                 {
                    i++;
                    swap(&a[i],&a[j]);
                 }
              }
            j++;
        }
         swap(&a[i+1],&a[j-1]);
       return i+1;
    }
    void quick(int *a,int s,int e)
    {
        if(s>=e)
        return;
        int p=partition(a,s,e);
        quick(a,s,p-1);
        quick(a,p+1,e);
    }
    public:
    void karo()
    {
        quick(arr,0,n-1);
    }
    void show()
    {
        for(int i=0;i<n;i++)
          cout<<arr[i]<<" ";
    }
    
};
int main()
{
    sort s(8);
    s.get_arr();
    s.show();
    cout<<endl;
    s.karo();
    s.show();
}
// 9 1 8 6 5 2 10 4
// 1 9 8 6 5 2 10 4
// 1 5 8 6 9 2 10 4
// 1 5 2 6 9 8 10 4
// 1 5 2 4 9 8 10 6