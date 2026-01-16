
void swap(int *a,int *b)
{
    int sw;
     sw=*a;
     *a=*b;
     *b=sw;
}
int partition(int arr[],int l,int r)
{
     int i=l-1;
     int j=l;
     int pivot=arr[r];
     while(j!=r)
     {
         if(arr[j]<=pivot)
         {
             i++;
             swap(&arr[i],&arr[j]);
         }
         j++;
     }
     swap(&arr[i+1],&arr[r]);
     return i+1;
}

void quick(int arr[],int l,int r)
{  
    if(l<r)
    {
      
       int mid= partition(arr,l,r);
   
       quick(arr,l,mid-1);
       quick(arr,mid+1,r);
    }
}