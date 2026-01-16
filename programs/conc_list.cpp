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
list concatenate(list l1,list l2)
{
    l1.tail->nxt=l2.head;
    l2.tail->nxt=l1.head;
    return l1;
}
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
int main()
{
    list l1,l2;
    for(int i=1;i<6;i++)
      l1=add_node(l1,i);
    for(int i=6;i<12;i++)
      l2=add_node(l2,i);  
      cout<<"First list:\n";
      print(l1);
      cout<<"\nSecond list:\n";
      print(l2);
      cout<<"\nAfter concatenation:\n";
     list conc=concatenate(l1,l2);
     print(conc); 
}