#include<iostream>
using namespace std;
class conc{
    char *str0,*str1,*str2;
    void merge(char *s,int l,int h,int m)
    {
        int i=l,j=m+1,k=0;
        char *str=new char[h-l+1];
        while(i<=m && j<=h)
        {
            if(s[i]<s[j])
                str[k++]=s[i++];
            else
                str[k++]=s[j++];
        }
        while(i<=m)
        str[k++]=s[i++];

        while(j<=h)
        str[k++]=s[j++];
        int y=0;
       for(int i=l;i<=h;i++)
        s[i]=str[y++];
    }
    void  sort(char *s,int l,int h)
    {
        if(l>=h) return;
        int mid=(l+h)/2;
        sort(s,l,mid);
        sort(s,mid+1,h);
        merge(s,l,h,mid);
    }
    void helper(int m,int n)
    {
        str0=new char[m+n];
        int i=0,j=0;
        for(int k=0;k<m+n;k++)
        {
            if(i<m)
            str0[k]=str1[i++];
            else
            str0[k]=str2[j++];
        }
        sort(str0,0,n+m-1);
    }
    public:
    void show(int m,int n)
    {
        str1=new char[m];
        str2=new char[n];
        cout<<"Enter first:"<<endl;
        for(int i=0;i<m;i++)
        cin>>str1[i];
        cout<<"Enter second:"<<endl;
        for(int i=0;i<n;i++)
        cin>>str2[i];
        helper(m,n);
        cout<<endl<<"String 1: "<<endl;
        for(int k=0;k<m;k++)
        cout<<str1[k];
        cout<<endl<<"String 2: "<<endl;
        for(int k=0;k<n;k++)
        cout<<str2[k];
        cout<<endl<<"String after merge : "<<endl;
        for(int k=0;k<m+n;k++)
        cout<<str0[k];
    }
};

int main()
{
    int m,n;
    cout<<" Size of 1st String:";
    cin>>m;
    cout<<"Size of 2nd String:";
    cin>>n;
    conc C;
    C.show(m,n);
    cout<<endl<<"Pranavmani Tripathi";
    return 0;
}