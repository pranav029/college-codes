#include<stdio.h>
#include<stdlib.h>

 typedef struct node{
   int data;
  struct node *left;
  struct node *right;
}node;
node *root=NULL;

void create(int dat)
{
    node *temp,*op=NULL;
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
            if(dat>op->data)
            {
                local=local->right;
                if(local==NULL)
                {
                    local=temp;
                    return;
                }
            }
            else
            {
                local=local->left;
                if(local==NULL)
                {
                    local=temp;
                    return;
                }
            }
        }
    }
}


/*void insert(int data) {
   struct node *tempNode = (struct node*) malloc(sizeof(struct node));
   struct node *current;
   struct node *parent;

   tempNode->data = data;
   tempNode->left = NULL;
   tempNode->right = NULL;

   //if tree is empty, create root node
   if(root == NULL) {
      root = tempNode;
   } else {
      current = root;
      parent  = NULL;

      while(1) {
         parent = current;

         //go to left of the tree
         if(data < parent->data) {
            current = current->left;

            //insert to the left
            if(current == NULL) {
               parent->left = tempNode;
               return;
            }
         }

         //go to right of the tree
         else {
            current = current->right;

            //insert to the right
            if(current == NULL) {
               parent->right = tempNode;
               return;
            }
         }
      }
   }
}
*/








void display(node *over)
{
   if(over!=NULL)
   {
    //cout<<" "<<over->data;
    display(over=over->left);
    display(over=over->right);
   }
}

int main()
{
    int n;
    for(int i=0;i<3;i++)
    {
        scanf("%d",&n);
        create(n);
    }
   // display(root);
   printf(" %d %d %d",root->data,root->right->data,root->left->data);
    return 0;
}
