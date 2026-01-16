#include<iostream>
using namespace std;
#define pranav int
class node{
    pranav data;
    node *nxt;
    public:
    node():data(0),nxt(nullptr){};
    node(pranav data):data(data),nxt(nullptr){};
    node* insert(node*,pranav);
    void display(node*);
    node* reverse(node*);
};
 node* node::insert(node* head,pranav data)
{    
    node* temp=head;
    if(!head)
    {
        head=new node(data);
        return head;
    }
    while(temp->nxt)
    temp=temp->nxt;
    temp->nxt=new node(data);
    return head;
}
void node::display(node* head)
{
    string s="";
    while(head)
    {
        cout<<head->data;
        if(head->nxt)
        cout<<"-->";
        head=head->nxt;
    }
}
node* node::reverse(node* head)
{
    node* l,*r,*temp=head;
    l=r=nullptr;
    while(temp)
    {
        l=temp;
        temp=temp->nxt;
        l->nxt=r;
        r=l;
    }
    return l;
}
int main()
{
    #ifndef ONLINE_JUDGE 
      freopen("input.txt", "r", stdin); 
      freopen("output.txt", "w", stdout); 
    #endif 
    pranav n;
    cin>>n;
    node N,* head=nullptr;
    for(int i=0;i<n;i++)
     {
         pranav temp;
         cin>>temp;
         head=N.insert(head,temp);
     }
    printf("Number before reversing:\n\n");
    N.display(head);
    head=N.reverse(head);
    printf("\n\nNumber after reversing:\n\n");
    N.display(head);
}

// #ifndef ONLINE_JUDGE
//     freopen("input.txt","r",stdin);
//     freopen("output.txt","w",stdout);
// #endif