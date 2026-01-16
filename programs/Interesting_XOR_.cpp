#include <iostream>
#include<math.h>
using namespace std;

int main() {
	// your code goes here
	int T;
	cin>>T;
	while(T>0)
	{
	    long C,d=1;
	    cin>>C;
	    while(d<=C)d<<=1;
		long j=C^(d/2-1);
		long i=C^j;
        cout<<i*j<<endl;
	    T--;
	}
	return 0;
}
