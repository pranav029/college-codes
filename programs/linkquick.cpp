#include<iostream>
using namespace std;
void swap(node *a,node *b)
{
    node *sw;
    sw=a;
    b=a;
    b=sw;
}
node *partition(node *pos,node *l,node *r)
{
     node *temp=pos,*local=pos;
     while(temp!=r)
     {
         temp=temp->next;
     }
     node *pivot=temp;
     while(local!=pos)
     {
         if(local->data<=pivot->data)
         {
             swap(local,pivot);
         }
     }
}

void quick()
{

}
int main()
{

}