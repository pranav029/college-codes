// #include<iostream>
// using namespace std;

// class node{
// public:
// 	int data;
// 	node* next;
// 	node(int data):data(data),next(nullptr){};
// 	node* add_node(node*,int);
// 	node* rev(node*,node*);
// 	node* reverse(node*);
// 	void print(node*);
// };
// node* node::add_node(node* head,int data)
// {
// 	if(!head)return new node(data);
// 	node* temp=head;
// 	while(temp->next)temp=temp->next;
// 	temp->next=new node(data);
// 	return head;
// }
// void node::print(node* head)
// {
// 	node* temp=head;
// 	while(temp){
// 		cout<<temp->data<<" ";
// 		temp=temp->next;
// 	}
// }
// node* node::rev(node* head,node* prev)
// {
// 	if(!head)return prev;
// 	node* temp=head;
// 	head=temp->next;
// 	temp->next=prev;
// 	return   rev(head,temp);
// }
// node* node::reverse(node* head)
// {
// 	return rev(head,nullptr);
// }
// int main()
// {
//     node* head=nullptr,T(0);
//     head=T.add_node(head,1);
//     head=T.add_node(head,2);
//     head=T.add_node(head,3);
//     head=T.add_node(head,4);
//     head=T.add_node(head,5);
//     head=T.add_node(head,6);
//     head=T.add_node(head,7);
//     T.print(head);
//     cout<<endl;
//     head=T.reverse(head); 
//     T.print(head);
//     cout<<endl;
// }

#include<bits/stdc++.h>
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
signed main()
{
	printf("Pranavmani Tripathi\nBTECH/60077/19\nCSE\n\n");
	string data,flag1="dlestx",flag2="dleetx",sent="",recieved="";
	char space='?';
    cout<<"Enter data to send:\n";
    getline(cin,data);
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

    cout<<"Sending....\n";
    cout<<"Data sent\nSent data :\n"+sent;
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
    cout<<"\nRecieving....\nRecieved\nRecieved data :\n"+recieved;
}