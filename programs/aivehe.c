#include<stdio.h>

/*int fib(int n)
{
    printf(" %d ",n);
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2)+fib(n-3);
}
int main()
{
    int s = 4;
    printf("Number of ways = %d", fib(s+1));
    getchar();
    return 0;
}*/

/*int s(int n)
{
    //printf(" %d ",n);
    if (n == 1 || n == 0)
        {printf("%d",n);
            return 1;}
    else if (n == 2)
        {  printf("%d",n);
            return 2;}

    else
        printf("\n");
        return s(n - 3) + s(n - 2) + s(n - 1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("\n%d\n", s(n));
    return 0;
}
*/




#include <stdio.h>

// This function takes ans[] to hold the string and print it when required
// 'i' is the index where we put 1 and 2.
void printStairPathsUtil(char ans[],int i,int n)
{
	// Base case 1
    if(n<0)
        return;

    // Base case 2, If n becomes 0, just print the answer
    if(n==0)
    {
        ans[i]='\0';
        printf("%s\n",ans);
        return;
    }
    // You can either put 1 and decrement n by 1
    ans[i]='1';
    printStairPathsUtil(ans,i+1,n-1);

    // Or you can put 2 and decrement n by 2
    ans[i]='2';
    printStairPathsUtil(ans,i+1,n-2);

    ans[i]='3';
    printStairPathsUtil(ans,i+1,n-3);

}

// It prints all the ways to climb up N step stairs
// with the help of printStairPathsUtil() function
void printStairPaths(int n)
{
	// since maximum length of string can be n
    char ans[n+1];

    printStairPathsUtil(ans,0,n);
}

// Driver function
int main()
{
    int n=10;
    printStairPaths(n);
    return 0;
}
