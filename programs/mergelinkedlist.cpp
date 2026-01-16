#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node *next;

    node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
node *root1=NULL,*root2=NULL,*tail1,*tail2;

void create(int data,int no)
{
    node *temp;
    temp= new node(data);
    if(no==1)
    {
        if(root1==NULL)
         {
        root1=temp;
        tail1=temp;
         }
        else
        {
        tail1->next=temp;
        tail1=temp;
        } 
    }
   
    if(no==2)
    {
        if(root2==NULL)
       {
        root2=temp;
        tail2=temp;
       }
       else
       {
        tail2->next=temp;
        tail2=temp;
        } 
    }
   
    
}

void display(node *temp)
{
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}


node *mergelist(node *l1,node *l2)
{
    node *head=NULL,*tail;
    if(l1->data<=l2->data)
    {
        head=l1;
        tail=l1;
        l1=l1->next;
    }
    else
    {
        head=l2;
        tail=l2;  
        l2=l2->next;
    }
    while(l1!=NULL && l2!=NULL)
    {
        if(l1->data<=l2->data)
        {
            tail->next=l1;
            tail=l1;
            l1=l1->next;
        }
        else
        {
            tail->next=l2;
            tail=l2;
            l2=l2->next;
        }
        
    }

    if(l1==NULL)
    {
        tail->next=l2;
        tail=l2;
    }
    else
    {
        tail->next=l1;
        tail=l1;
    }
    
    return head;
}
 node *reverse(node *head )
{
    node *temp=head,*l=NULL,*r=NULL;
    while(temp!=NULL)
    {
      r=temp->next;
      temp->next=l;
      l=temp;
      temp=r; 
    }
    return l;
}
int main()
{
    int n;
    for(int i=0;i<4;i++)
      {
          cin>>n;
          create(n,1);
      }
      for(int i=0;i<3;i++)
      {
          cin>>n;
          create(n,2);
      }

      display(root1);
      cout<<endl;
      display(root2);
      cout<<endl;
    
       cout<<endl;
      display(mergelist(root1,root2));
      cout<<endl;
      root1=reverse(root1);
      display(root1);
      return 0;
}