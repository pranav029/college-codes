#include<iostream>
using namespace std;
class node{
  public:
  int data;
  node* nxt;
  node* prev;
  node(int data,node* prev):data(data),nxt(nullptr),prev(prev){};
};
node* add_node(node* head,int data)
{
  if(!head)return new node(data,head);
  node* temp=head;
  while(temp->nxt)temp=temp->nxt;
  temp->nxt=new node(data,temp);
  return head;
}
void print(node* head,int n)
{
  node* temp=head;
  while(temp)
  {
    if(temp->data!=-1)
    cout<<temp->data<<" "<<temp->prev->data<<" ";
    else{
         cout<<"\n";
         for(int i=0;i<n;i++)
          cout<<" ";
          n--;
    }
    temp=temp->nxt;
  }
}
int main()
{
    int n;
    cin>>n;
    node* head=nullptr;
    for(int i=0;i<n;i++)
    {
      int b=i,k=0;
      head=add_node(head,-1);
        for(int j=0;j<(2*n);j++)
         {
              if(j>=(n-i) && j<=(n+i)){
                // cout<<(j<=n?(b+k++)+1:(b+(--k)));
                head=add_node(head,(j<=n?(b+k++)+1:(b+(--k))));
              }
            // else cout<<" ";
         }
        //  cout<<endl;
    }
    print(head,n-1);
}