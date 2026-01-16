// #include<iostream>
// using namespace std;
// class node{
// 	int data;
// 	node* next;
// public:
// 	node(int data):data(data),next(nullptr){};
// 	node* add_node(int data,node*);
// 	void print(node* head);
// 	node* alt(node* head,int n);
// };
// node* node::add_node(int data,node* head)
// {
//     if(!head)return new node(data);
//     node* temp=head;
//     while(temp->next)temp=temp->next;
//     temp->next=new node(data);
//     return head;
// }
// void node::print(node* head)
// {
// 	node* temp=head;
// 	while(temp){
// 		cout<<temp->data<<" ";
// 		temp=temp->next;
// 	}
// 	cout<<endl;
// }
// node* node::alt(node* head,int n)
// {
// 	if(n<2)return head;
// 	int mid=n/2,k=n-1;
// 	mid--;
// 	node* temp=head,*tmp=head;
// 	while(mid--)temp=temp->next;
// 	while(k--)tmp=tmp->next;
// 	node* last=tmp->next;
// 	tmp->next=temp->next;
// 	temp->next=temp->next->next;
// 	tmp->next->next=last;
//     return alt(head,n-1);
// }
// signed main()
// {
// 	node T(0),*head=nullptr;
// 	head=T.add_node(1,head);
// 	head=T.add_node(2,head);
// 	head=T.add_node(3,head);
// 	head=T.add_node(4,head);
// 	// head=T.add_node(5,head);
// 	// head=T.add_node(6,head);
// 	T.print(head);
// 	node*temp=T.alt(head,4);
// 	cout<<endl;
// 	T.print(temp);
// 




//byte stuffing DCCN lab

#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
class stuffing{
	string data,flag1,flag2,sent,recieved;
	char space;
public:
	stuffing():flag1("dlestx"),flag2("dleetx"),sent(""),recieved(""),space('?'){};
	void get_data(string);
	string send();
	string recieve();
};
void stuffing::get_data(string data)
{
	this->data=data;
}
string stuffing::send()
{
	// cout<<(int)space<<endl;
		 sent+=flag1;
    	loop(i,data.size(),0){
    		if(data[i]==32)sent+=space;
    		else if(data[i]==27){
    			sent+=27;
    			sent+=27;
    		}
    		else if(flag1==data.substr(i,flag1.size())){
    			sent+=27;
    			sent+=flag1;
    			i+=flag1.size()-1;
    		}
    		else if(flag2==data.substr(i,flag2.size())){
    			sent+=27;
    			sent+=flag2;
    			i+=flag2.size()-1;
    		}else sent+=data[i];
   	 	}
   		 sent+=flag2;
   		 return sent;
}
string stuffing::recieve()
{
		string temp=sent;
		int i=0;
		 while(i<temp.size()){
    	if(flag1==temp.substr(i,flag1.size()))i+=flag1.size();
    	else if(flag2==temp.substr(i,flag2.size()))i+=flag2.size();
    	else if(temp[i]==27){
    		i++;
    		if(temp[i]==27){
    			recieved+=27;
    			i++;
    		}
    		else if(flag1==temp.substr(i,flag1.size())){
    		recieved+=flag1;
    		i+=flag1.size();
    		}
    		else if(flag2==temp.substr(i,flag2.size())){
    		recieved+=flag2;
    		i+=flag2.size();
    		}
    	}
    	else if(temp[i]==space){
    		recieved+=" ";
    		i++;
    	}
    	else recieved+=temp[i++];
   		 }
   		 return recieved+(char)27;
}
void solve()
{
	printf("Pranavmani Tripathi\nBTECH/60077/19\nCSE\n\n");
	stuffing dat;
    string data;
    cout<<"Enter data to send:\n";
    getline(cin,data);
    dat.get_data(data);
    cout<<"Sending....\n";
    cout<<"Data sent\nSent data :\n"+dat.send();
    cout<<"\nRecieving....\nRecieved\nRecieved data :\n"+dat.recieve();
}
int main()
{
	solve();
}