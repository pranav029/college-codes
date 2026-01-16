#include<stdio.h>
//using namespace std;

/*int main()
{
    char arr[]="Kaivalyamani Tripathi";
    for(int i=0;i<21;i++)
    {
        cout<<" "<<*(&arr[0]+i);
    }
    return 0;
}*/

int main()
{
    int arr[3]={1,1,1};
    int eq[25][2],k=0;

    for(int i=0;i<3;i++)
    {
        int sum=0;
        for(int j=i;j<3;j++)
        {
            sum+=arr[j];
            if(sum==(j-i+1))
            {
               eq[k][0]=i;
               eq[k][1]=j;
               k++;
            }
        }
    }
    int m=k;
    k=0;
    while(k<m)
    {
        //cout<<"{";
        for(int i=eq[k][0];i<=eq[k][1];i++)
        {
           // cout<<" "<<arr[i];
        }
      //  cout<<" }"<<endl;

        k++;
    }
    printf("hello");
    return 0;
}
