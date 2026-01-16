#include<iostream>
using namespace std;

class node{
 public:
   int data;
   node *left;
   node *right;
};
node *root=NULL;



void display(node *over)
{
   if(over!=NULL)
   {
    cout<<" "<<over->data;
    display(over=over->left);
    display(over=over->right);
   }
}

int main()
{
	#ifndef Online_Judge
	 freopen("input.txt","r",stdin);
	  freopen("output.txt","w",stdout);
	#endif
   
    int arr[3]={1,1,1};
    int eq[25][2],k=0;
    char name[20];
    cout<<"Enter ur name:"<<endl;
    gets(name);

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
        cout<<"{";
        for(int i=eq[k][0];i<=eq[k][1];i++)
        {
            cout<<" "<<arr[i];
        }
        cout<<" }"<<endl;

        k++;
    }
    
    cout<<endl<<name;
	return 0;
}