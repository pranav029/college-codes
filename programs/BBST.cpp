#include<iostream>
using namespace std;
void sort(int *arr,int l,int h);
void merge(int *arr,int l,int h,int mid);
class node{
    int data;
    node *l_child;
    node *r_child;
    node *construct(node *root,int i,int n,int *arr);
    int max(int a,int b);
    int height(node* root);
    public:
    node(int dat)
    {
        data=dat;
        l_child=nullptr;
        r_child=nullptr;
    }
    node *in_tree(node *root,int *arr,int n);
    void show(node *root);
    void check_balance(node* root);
    void preOrder(node* root);
};
int node::max(int a,int b)
{
    return a>b?a:b;
}
int node::height(node* root)
{
    if(!root)return 0;
    return 1+max(height(root->l_child),height(root->r_child));
}
void node::check_balance(node* root)
{
    if(!root)return;
    cout<<"Balance of "<<root->data<<" is :"<<height(root->l_child)-height(root->r_child)<<endl;
    check_balance(root->l_child);
    check_balance(root->r_child);
}
node* node::construct(node* root,int i,int n,int *arr)
{
    if(i<0 || i>n)
      return nullptr;

      int mid=(i+n)/2;
      root=new node(arr[mid]);
      root->l_child=construct(root->l_child,i,mid-1,arr);
      root->r_child=construct(root->r_child,mid+1,n,arr);
      return root;
}

node* node::in_tree(node* root,int *arr,int n)
{
    sort(arr,0,n-1);
    return construct(root,0,n-1,arr);
}

void node::show(node *root)
{
    if(root==nullptr)
      return;
      show(root->l_child);
      cout<<root->data<<" ";
      show(root->r_child);
}
void node::preOrder(node* root)
{
    if(!root)return;
    cout<<root->data<<" ";
    preOrder(root->l_child);
    preOrder(root->r_child);
}
void merge(int *arr,int l,int h,int mid)
{
    int i=l,j=mid+1,k=0;
    int *arr1=new int[h-l+1];
    while(i<=mid && j<=h)
    {
        if(arr[i]<arr[j])
        arr1[k++]=arr[i++];
        else arr1[k++]=arr[j++];
    }
    while(i<=mid && j>h)
      arr1[k++]=arr[i++];
    while(j<=h && i>mid)
      arr1[k++]=arr[j++];
    k=0;
    for(int i=l;i<=h;i++)
      arr[i]=arr1[k++];    
}
void sort(int *arr,int l,int h)
{
    if(l>=h)return;
    int mid=(l+h)/2;
    sort(arr,l,mid);
    sort(arr,mid+1,h);
    merge(arr,l,h,mid);
}
int main()
{
    cout<<"\nPRANAVMANI TRIPATHI\nBTECH/60077/19\n\n";
    int *arr,n;
    cout<<"Enter no of nodes:\n";
    cin>>n;
    arr=new int[n];
    cout<<"Enter nodes value:\n";
    for(int i=0;i<n;i++)
     cin>>arr[i];
    node T(0),*root=nullptr;
    root=T.in_tree(root,arr,n);
    cout<<"\nInorder traversal of BBST:\n";
    T.show(root); 
    cout<<"\nPreorder traversal of BBST:\n";
    T.preOrder(root);
    cout<<"\n\n";
    T.check_balance(root);
}










