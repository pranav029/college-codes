#include<iostream>
#include<stdio.h>
using namespace std;

struct node{
  int data;
  node *left;
  node *right;
};

node* add_node(int data)
{
    node* head;
    head=(node*)malloc(sizeof(node*));
    head->data=data;
    head->left=nullptr;
    head->right=nullptr;
    return head;
}
node* insert(node* head,int data)
{-
    if(!head)return add_node(data);
    if(data<head->data)head->left=insert(head->left,data);
    else head->right=insert(head->right,data);
    return head;
}
void inorder(node* head)
{
    if(!head)return;
    inorder(head->left);
    printf("%d ",head->data);
    inorder(head->right);
}
signed main()
{
    node* head=nullptr;
    head=insert(head,5);
    head=insert(head,3);
    head=insert(head,7);
    head=insert(head,9);
    head=insert(head,13);
    inorder(head);
}
