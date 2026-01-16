#include<iostream>
#include<time.h>
using namespace std;

class node{
public:
    int data;
    node *nxt;
};
node *root=NULL;
node *other;
void create(int data)
{
    node*temp,*local=root,*lo=root;
    temp=(node*)malloc(sizeof(node));
    temp->data=data;
    temp->nxt=NULL;
    if(root==NULL)
    {
        root=temp;
        other=temp;
    }
    else
    {
        while(local!=NULL)
        {
            if(data<=local->data)
            {
                if(local==root)
                {
                    root=temp;
                    temp->nxt=local;
                }
                else
                {
                  lo->nxt=temp;
                  temp->nxt=local;
                }
                break;
            }
            else if(local==other)
            {
                other->nxt=temp;
                other=temp;
                break;
            }
            lo=local;
            local=local->nxt;
        }
    }
}
void display()
{
    node *temp;
    temp=root;
    while(temp!=NULL)
    {
        cout<<" "<<temp->data;
        temp=temp->nxt;
    }
}

int main()
{
    int n;
    char name[20];
    srand(time(0));
    for(int i=0;i<9;i++)
    {
        n=(rand()%15)+1;
        cout<<" "<<n;
        create(n);
    }
    cout<<endl;
    display();
    
}
