#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    fstream f;
    f.open("Roll.txt",ios::out);
    string Name;
    int Roll;
    for(int i=0;i<3;i++)
    {
        cout<<"Enter name of student "<<i+1<<endl;
        cin>>Name;
        cout<<"Enter roll no of student "<<i+1<<endl;
        cin>>Roll;
        f<<Name<<" "<<Roll<<"\n";
    }
    f.close();
    fstream f1;
    f1.open("Roll.txt",ios::in);
    for(int i=0;i<3;i++)
    {
        f1>>Name;
        f1>>Roll;
        cout<<"Name: "<<Name<<" Roll: "<<Roll<<endl;
        if(Name=="Shivam")
        cout<<"Record found!!";
        else
        cout<<"Element not found";
    }
    f.close();
}