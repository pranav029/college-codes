/*here i have calculated the frequency of each color
and then accordingly filled the array*/
// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
// 	int n;
// 	cin>>n;
//  	vector<char> arr(n);
//  	int R=0,W=0,B=0;
//  	loop(i,n,0){
//  		cin>>arr[i];
//  		if(arr[i]=='r')R++;
//  		if(arr[i]=='w')W++;
//  		if(arr[i]=='b')B++;
//  	}
//  	loop(i,R,0)arr[i]='r';
//  	loop(i,R+W,R)arr[i]='w';
//  	loop(i,n,R+W)arr[i]='b';
//  	for(auto x:arr)cout<<x<<" ";
//  	cout<<endl; 
// }
// int main()
// {
//     int T=1;
//     // cin>>T;
//     while(T--)solve();
// }

#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<char> arr(n);
    loop(i,n,0)cin>>arr[i];
    int i=0,j=n-1;
    for(int k=0;k<j+1;){
        if(arr[k]=='r'){
            swap(arr[i],arr[k]);
            i++;k++;
        }
        else if(arr[k]=='b'){
            swap(arr[k],arr[j]);
            j--;
        }else k++;
    }   
    for(auto x:arr)cout<<x<<" ";
}
int main()
{
   solve();
}

