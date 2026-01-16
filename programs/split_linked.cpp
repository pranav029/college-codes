#include<iostream>
#define hd struct heads
using namespace std;
class node{
    public:
    int data;
    node* nxt;
    node(int data):data(data),nxt(NULL){};
};
node* head1;
node* head2;
void print(node* head)
{
    node* temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->nxt;
    }
    cout<<"\n";
}
node* add_node(node* head,int data)
{
  if(!head)return new node(data);
  node* temp=head;
  while(temp->nxt)temp=temp->nxt;
  temp->nxt=new node(data);
  return head;
}

void split(node* head)
{
    node* head2;
    head2=head->nxt;
    node* head01=head,*head02=head2;
    while(head || head2)
    {
       if(head2) head->nxt=head2->nxt;
        head=head->nxt;
        if(head)head2->nxt=head->nxt;
        head2=head2->nxt;
    }
   head1=head01;
   ::head2=head02;
}

int main()
{
    node* head=NULL;
    int n=11;
    for(int i=1;i<11;i++)
    head=add_node(head,i);
    node* temp=head;
    cout<<"Original list:\n";
    print(temp);
    split(head); 
    cout<<endl;
    cout<<"After split first list:\n";
    print(head1);
    cout<<"Second list:\n";
    print(head2);     
}
