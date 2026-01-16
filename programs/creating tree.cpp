#include<iostream>
using namespace std;

class node{
 public:
   int data;
   node *left;
   node *right;
};
node *root=NULL;

void create(int dat)
{
    node *temp,*op=root;
    temp= (node*)malloc(sizeof(node));
    temp->data=dat;
    temp->left=NULL; temp->right=NULL;
    if(root==NULL)
    {
        root=temp;
    }
    else
    {
        node *local=root;

        while(local!=NULL)
        {
            op=local;
            if(dat>local->data)
            {
                if(local->right==NULL)
                    { local->right=temp; return; }
                local=local->right;
            }
            else
            {
                if(local->left==NULL)
                    { local->left=temp; return;}
                local=local->left;
            }
        }

    }
}

void display(node *over)
{
   if(over!=NULL)
   {
    cout<<" "<<over->data;
    display(over=over->left);
    display(over=over->right);
   }
}

int main()
{
    int n;
    for(int i=0;i<5;i++)
    {
        cin>>n;
        create(n);
    }
    display(root);
   //cout<<" "<<root->data;
  // cout<<" "<<root->left->data;
  // cout<<" "<<root->right->data;
    return 0;
}
