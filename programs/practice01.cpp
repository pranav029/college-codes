// #include<iostream>
// #include<unordered_map>
// #include<string.h>
// using namespace std;

// struct node{
//    char num;
//    struct node* nxt;
// };
// struct node* root=NULL;
// class pranav{
//   public:
//       int age;
//       char name[20];
//       char gender;

//       void display(int age,char name[],char gender,char naam[])
//       {
//           cout<<"Name:"<<name<<endl;
//           cout<<"Gender:"<<gender<<endl;
//           cout<<"Age:"<<age<<endl;
//           cout<<"Naam:"<<naam<<endl;
//       }
//       void display()
//       {
//           struct node* temp;
//           temp=root;
//           cout<<endl;
//           while(temp!=NULL)
//           {
//               cout<<" "<<temp->num<<"="<<(int)temp->num;
//               temp=temp->nxt;
//           }
//       }
// };
//   class kaivalya:public pranav
//   {
//       public:
//       char naam[20];
//       struct node* other;
//       void create(char data)
//       {
//           struct node* temp;
//           temp=(struct node*)malloc(sizeof(struct node));
//           temp->num=data;
//           temp->nxt=NULL;
//           if(root==NULL)
//           {
//               root=temp;
//               other=temp;
//           }
//           else
//           {
//               other->nxt=temp;
//               other=temp;
//           }
//       }
//   };
// int main()
// {
//     pranav p;
//     kaivalya q;
//     int age;
//     char name[20],naam[20];
//     cout<<"Name:";
//     cin>>name;
//     cout<<"Naam:";
//     cin>>naam;
//     cout<<"Age:";
//     cin>>age;
//     p.display(age,(char*)name,'M',(char*)naam);
//     for(int i=0,k=0;i<4;i++,k++)
//     {
//         q.create('A'+i+k);
//     }
//     q.display();
//     return 0;
// }


// int main()
// {
//     int arr[2][2]={{1,3},{5,7}};
//     for(int i=0;i<2;i++)
//     {
//         cout<<*(*arr+i+1)<<endl;
//     }
// }

// int main()
// {
//     int arr[]={1,2,1,4,6,2,1};
//     unordered_map<int,int> b;
//     for(auto i:arr)
//     {
//         b[i]++;
//     }
//     for(auto i:b)
//      cout<<i.first<<" "<<i.second<<endl;
//      string s="IIIVCD";
//      for(auto m:s)
//      cout<<m<<" "<<s.length()<<" ";
//      unordered_map<string,int> u;
//         u["I"]=1;
//         u["V"]=5;
//         u["X"]=10;
//         u["L"]=50;
//         u["C"]=100;
//         u["D"]=500;
//         u["M"]=1000;
//          for(auto i: s)
//          {
//              string b="";
//              b+=i;
//              cout<<u[b]<<" ";
//          } 

//      return 0;
// }

#include<bits/stdc++.h> 
#define EPSILON 0.001 
using namespace std; 
  
// An example function whose solution is determined using 
// Bisection Method. The function is x^3 - x^2  + 2 
double func(double x) 
{ 
    return x*x*x - 2*(x*x) + 2.2*x + 0.4; 
} 
  
// Derivative of the above function which is 3*x^x - 2*x 
double derivFunc(double x) 
{ 
    return 3*x*x - 4*x + 2.2; 
} 
  
// Function to find the root 
void newtonRaphson(double x) 
{ 
    int i=1;
    double h = func(x) / derivFunc(x); 
    while (abs(h) >= EPSILON) 
    { 
        h = func(x)/derivFunc(x); 
   
        // x(i+1) = x(i) - f(x) / f'(x)   
        x = x - h;
        cout <<endl<< "The value of the root in "<<i<<" iteration : " << x;  
        i++;
    } 
  
    
} 
  
// Driver program to test above 
int main() 
{ 
    double x0 = -20; // Initial values assumed 
    newtonRaphson(x0); 
    return 0; 
} 