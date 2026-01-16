#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* prev,*next;
    node(int data,node* prev):data(data),next(nullptr),prev(prev){};
};
void print(node* head)
{
    node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
node* add_node(node* head,int data)
{
   if(!head)return new node(data,head);
   node* temp=head;
   while(temp->next)temp=temp->next;
   temp->next=new node(data,temp);
   return head;
}
node* del(node* head,int pos,int pla)
{
    if(pos==head->data)
    {
       node* dt=head;
       head=head->next;
       delete(dt);
       return head;   
    }
    node* temp=head;
    while(true){
        if(temp->data==pos)break;
        temp=temp->next;
    }
    if(!pla)
    {
        node* local=temp->prev->prev;
        node* lc=temp->prev;
        local->next=temp;
        delete(lc);
    }
    else if(pla==1){
         node* local=temp->next->next;
        node* lc=temp->next;
        temp->next=local;
        delete(lc);
    }
    else{
        node* p=temp->prev;
        node* n=temp->next;
        node* lc=temp;
        p->next=n;
        delete(lc);
    }
    return head;
}
int main()
{
    node* head=nullptr;
    for(int i=1;i<12;i++)
     head=add_node(head,i);
     cout<<"Original list:\n";
     print(head);
     int dl,pos;
     cout<<"\nEnter node position and 0 for before 1 for after 2 for current node\n";
     cin>>dl>>pos;
     head=del(head,dl,pos);
     cout<<"After deletion:\n";
     print(head);
}
