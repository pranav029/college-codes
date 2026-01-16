#include<iostream>
using namespace std;
int main()
{
    string temp="",in;
    int key;
    cin>>key;
    cout<<endl;
    int i=0;
    getline(cin,in);
    for(auto it:in)
    {
          i++;
        if(isspace(it))
        {
            temp+=it;
            continue;
        }
        int t;
        if(i%2==0)
        t=int(it)-(2+key);
        else
        t=int(it)-(1+key);

        temp+=char(t);
      
    }
    cout<<temp;
}