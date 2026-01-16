#include<iostream>
using namespace std;

class node{
    int data;
    node* prev,*next;
    node* head;
    public:
    int n;
    node():head(nullptr){};
    node(int data,node* prev):data(data),next(nullptr),prev(prev){};
    node add_node(node,int);
    node fill(node);
    void print();
};

node node::add_node(node N,int data)
{
    if(!N.head){
        N.head=new node(data,N.head);
        return N;
    }
    node* temp=N.head;
    while(temp->next)temp=temp->next;
    temp->next=new node(data,temp);
    return N;
}
node node::fill(node N)
{
    for(int i=n;i>=1;i--)
     N=N.add_node(N,i);
    return N; 
}
void node::print()
{
    for(int i=1;i<(4*n)-1;i+=2)
    {
        node* temp=head;
         int k=i;
        if(i>2*n){
            k%=(2*n-1);
            k=(2*n)-k-1;
        }
        for(int j=0;j<=(k/2)-1;j++)
        {
                 cout<<temp->data;
                 if(temp->next)temp=temp->next;
        } 
        // temp=temp->next?temp=temp->prev:temp;
        while(temp){
            cout<<temp->data;
            temp=temp->prev;
        }
        cout<<endl;
    }
}
int main()
{
    node N;
    cin>>N.n;
    N=N.fill(N);
    N.print();
    cout<<(0<-1);
    // cout<<((1^1)^0);
}
