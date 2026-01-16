#include<iostream>
using namespace std;

class node{
    string s;
    node* nxt;
    public:
    node(string s):s(s),nxt(nullptr){};
    void print(node*);
    static node* add_edge(node*,string);
    node* fill(node*,int);
};
node* node::add_edge(node* head,string s)
{
    if(!head) return new node(s);
    node* temp=head;
    while(temp->nxt)temp=temp->nxt;
    temp->nxt=new node(s);
    return head;
}
void node::print(node* head)
{
    node* temp=head;
    while(temp)
    {
        cout<<temp->s;
        temp=temp->nxt;
    }
}
node* node::fill(node* head,int n)
{
    for(int i=1;i<(4*n)-1;i+=2)
    {
        string s="";
        int k=i;
        if(i>2*n){
            k%=(2*n-1);
            k=(2*n)-k-1;
        }
        int last;
        for(int j=0;j<k;j++)
         {
             if(i==1 || j<=(k/2)){
                 s+=to_string(n-j);
                 last=n-j+1;
             }
             else s+=to_string(last++);
         }
         s+="\n";
         head=add_edge(head,s);
    }
    return head;
}
int main()
{
    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    node T(""),*head=nullptr;
    cout<<endl;
    head=T.fill(head,n);
    T.print(head);
}

// int main()
// {
//      int n;
//     cout<<"Enter n:"<<endl;
//     cin>>n;
//      for(int i=1;i<(4*n)-1;i+=2)
//     {
//         int k=i;
//         if(i>2*n){
//             k%=(2*n-1);
//             k=(2*n)-k-1;
//         }
//         int last;
//         for(int j=0;j<k;j++)
//          {
//              if(i==1 || j<=(k/2)){
//                  cout<<n-j;
//                  last=n-j+1;
//              }
//              else cout<<last++;
//          }
//          cout<<endl;
//     }
// }