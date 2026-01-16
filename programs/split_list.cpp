#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* nxt;
    node(int data):data(data),nxt(nullptr){};
};
class list{
    public:
    node* head,*tail;
    list():head(nullptr),tail(nullptr){};
};
void print(list l)
{
    node* temp=l.head;
    while(true)
    {
        cout<<temp->data<<" ";
        temp=temp->nxt;
        if(temp==l.head)break;
    }
}
list add_node(list l,int data)
{
    if(!l.head){
        l.head=new node(data);
        l.tail=l.head;
    }
    else{
    l.tail->nxt=new node(data);
    l.tail=l.tail->nxt;
    l.tail->nxt=l.head;
    }
    return l;
}
list split(list l1,list l2,int s)
{
    s--;
    node* temp=l1.head;
    while(s--)
    temp=temp->nxt;
    node* t=temp->nxt;
    node* l=l1.tail;
    l1.tail=temp;
    l1.tail->nxt=l1.head;
    l2.head=t;
    l2.tail=l;
    l2.tail->nxt=l2.head;
    return l2;
}

int main()
{
    list l1,l2;
    for(int i=1;i<12;i++)
      l1=add_node(l1,i);
      cout<<"Original list:\n";
      print(l1);
    int s;
    cout<<"\nEnter node position to split:\n";
    cin>>s;
    l2=split(l1,l2,s);
    cout<<"After split:\n";
    cout<<"First list:\n";
    print(l1);
    cout<<"\nSecond list:\n";
    print(l2);
}