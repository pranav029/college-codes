// //@pranav
// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout<<"Enter only odd number 1,3,5,7,...etc:\n";
//     cin>>n;
//     for(int i=0;i<n+1;i++)
//     {
//          int k=i;
//             if(i>(n+1)/2)
//             {
//                 k=i%((n+1)/2);
//                 k=((n+1)/2)-k;
//             }
//         for(int j=0;j<=n+1;j++)  
//         {
//             // if(i==j || j==n-i+1)cout<<"*";
//             // else if(j%(n+1)==0 || i%(n+1)==0)
//             // {
//             //     cout<<j;
//             //     continue;
//             // }
//             if(j>((n+1)/2)-k && j<((n+1)/2)+k)cout<<i;
//             else cout<<" ";
//         }
//         cout<<endl;  
//     }
// }



#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* nxt;
    node(int data):data(data),nxt(NULL){};
};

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
node* reverse(node* head)
    {
        node* current = head;
        node *prev = NULL, *next = NULL;
 
        while (current != NULL) {
            next = current->nxt;
            current->nxt = prev;
            prev = current;
            current = next;
        }
        head = prev;
        return head;
    }
int main()
{
    node* head=NULL;
    int n=11;
    for(int i=1;i<11;i++)
    head=add_node(head,i);
    cout<<"Before reverse:\n";
    print(head);
    cout<<endl;
    cout<<"After reverse:\n";
    head=reverse(head);
    print(head);
    
}