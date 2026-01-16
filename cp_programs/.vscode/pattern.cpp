#include<iostream>
using namespace std;
class list{
    public:
    int data;
    list* nxt;
    list(int data)
    {
        this->data=data;
        this->nxt=nullptr;
    }
};
list* add_node(list* head,int data)
{
    if(head==nullptr)return new list(data);
    list* temp=head;
    while(temp->nxt)temp=temp->nxt;
    temp->nxt=new list(data);
    return temp;
}
 
    list* create_pascal(list* head,int n)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=i+1;j<i+1;j++)
                 {
                     
                 }
        }
        return head;
    }
    void display(list* head,int n)
    {
        int line=0;
        list* temp=head;
        for(int i=0;i<n;i++)
         {
             for(int j=n-i;j>0;j--)
              cout<<" ";
              int c=0;
              while(temp && c<i+1)
              {
                  cout<<temp->data;
                  temp=temp->nxt;
                  c++;
              }
         }
    }
int main()
{
    list* head=nullptr;
    int n;
    cin>>n;
    head=create_pascal(head,n);
    display(head,n);
}