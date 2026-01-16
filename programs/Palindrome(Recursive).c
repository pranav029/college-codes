#include<stdio.h>
#include<string.h>
#include<stdlib.h>

char *palindrome(char *a,int i,int n);

int main()
{
    char *str;
    str=(char*)malloc(100*sizeof(char));
    scanf("%s",str);
    int n=strlen(str);
   printf(" %s ",palindrome(str,0,n-1));
}

char *palindrome(char *a,int i,int n)
{
        if(n<0) return "Palindrome";
        if(a[i]!=a[n]) return "Not Palindrome";

    return palindrome(a,i+1,n-1);
}
