#include<iostream>
#include<dir.h>
using namespace std;

int main()
{
   int ch;
   ch=mkdir("D:/OS_1");
   if(!ch)
    cout<<"Created";
    else
    cout<<"Not Created";
}

