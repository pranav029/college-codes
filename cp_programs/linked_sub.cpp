#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
class node{
public:
	int data;
	node* next;
	node(int data):data(data),next(nullptr){};
	node* insert(node* head,int data);
	void print(node*);
	node* sub(node* head1,node* head2);
	node* fill_list(int num);
};

node* node::insert(node* head,int data)
{
	if(!head)return new node(data);
	node* temp=head;
	while(temp->next)temp=temp->next;
	temp->next=new node(data);
	return head;
}
void node::print(node* head)
{
	node* temp=head;
	while(temp){
		cout<<temp->data<<" ";
		temp=temp->next;
	}
	cout<<endl;
}
node* node::sub(node* head1,node* head2)
{
	/*here i assumed the length of list which will
	be subtracted is less than equal to list 1*/

	/*i have substracted the data of adjacent node of second list
	from the first reversed list and first list will be the final
	list */
	node* temp2=head2,*temp=head1;
	while(temp2){
		temp->data-=temp2->data;
		temp=temp->next;
		temp2=temp2->next;
	}
	/*after substraction reversing the final list*/
	node* left=nullptr,*right=nullptr,*curr=head1;
	while(curr){
		right=curr->next;
		curr->next=left;
		left=curr;
		curr=right;
	}
	return left;
}
node* node::fill_list(int num)
{
	node* head=nullptr;
	while(num){
		head=insert(head,num%10);
		num/=10;
	}
	return head;
}
void solve()
{
    node* head1=nullptr,*head2=nullptr,T(0);
    int num1,num2;
    printf("Enter two numbers:\n");
    scanf("%d%d",&num1,&num2);
    /*after taking two numbers from user
    filling them in list in reverse order */
    head1=T.fill_list(num1);
    head2=T.fill_list(num2);
    /*stored the head of final list in res variable*/
	node* res=T.sub(head1,head2);
    T.print(res);
}
int main()
{
	printf("Pranavmani Tripathi\n");
    int T=1;
    // cin>>T;
    while(T--)solve();
}
