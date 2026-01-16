// #include<iostream>
// #include<unordered_map>
// using namespace std;

// bool omlete(int E)
// {
//    if(E>=2)return true;
//    return  false;
// }
// bool shake(int H)
// {
//     if(H>=3)return true;
//     return  false;
// }
// bool cake(int E,int H)
// {
//     if(E>=1 && H>=1) return true;
//     return false;
// }
// int min(int x,int y,int z)
// {
//     // if(a>b && a>c) return a;
//     // else if(b>a && b>c) return b;
//     // else return c;
//      if (x < y)
//             return (x < z) ? x : z;
//         else
//             return (y < z) ? y : z;
// }
// int find(int N,int E,int H,int A,int B,int C)
// {
//     if((E+H)/2<N) return -1;
// 	int cost1=INT_MAX,cost2=INT_MAX,cost3=INT_MAX;
// 	if(N==1)
// 	{
// 		if(E>=2) cost1=A;
// 		if(H>=3) cost2=B;
// 		if(E>=1 && H>=1) cost3=C;
// 		return min(cost1,cost2,cost3);
// 	}
// 	if(E>=2)
// 	cost1=A+find(N-1,E-2,H,A,B,C);
// 	if(H>=3)
// 	cost2=B+find(N-1,E,H-3,A,B,C);
// 	if(E>=1 && H>=1)
// 	cost3=C+find(N-1,E-1,H-1,A,B,C);
// 	return min(cost1,cost2,cost3);
// } 
// int main()
// {
//     cout<<find(5,4,4,1,2,3);
// }



#include <iostream>
#include <climits>
#include<unordered_map>
using namespace std;
long min(long x,long y,long z)
{
     if (x < y)
            return (x < z) ? x : z;
        else
            return (y < z) ? y : z;
}
long find(long N,long E,long H,long A,long B,long C,unordered_map<long,unordered_map<long,long>>  dp)
{
            cout<<dp[E][H]<<endl;
    if(dp[E][H]!=0)
	{
	    return dp[E][H];
	}
    if((E+H)/2<N) return -1;
	long cost1=INT_MAX,cost2=INT_MAX,cost3=INT_MAX;
	if(N==1)
	{
    	long cost1=INT_MAX,cost2=INT_MAX,cost3=INT_MAX;
		if(E>=2) cost1=A;
		if(H>=3) cost2=B;
		if(E>=1 && H>=1) cost3=C;
		return min(cost1,cost2,cost3);
	}
	
	if(E>=2)
	cost1=A+find(N-1,E-2,H,A,B,C,dp);
	if(H>=3)
	cost2=B+find(N-1,E,H-3,A,B,C,dp);
	if(E>=1 && H>=1)
	cost3=C+find(N-1,E-1,H-1,A,B,C,dp);
	dp[E][H]=min(cost1,cost2,cost3);
	return dp[E][H];
} 
int main()
{
    long T;
    cin>>T;
    while(T>0)
    {
        long N,E,H,A,B,C;
        cin>>N>>E>>H>>A>>B>>C;
        unordered_map<long,unordered_map<long,long>>  dp;
        cout<<find(N,E,H,A,B,C,dp)<<endl;
        T--;
    }
}


