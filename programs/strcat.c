// #include<stdio.h>

// int main()
// {
//     int n=11,i=11,c=0;
//     while(i!=1)
//     {
//         c++;
//         i=i/2;
//     }
//     printf("Operations :%d",c);
// }


#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int i;
    srand(time(0));
    for(i=0;i<4;i++)
    printf("\nNumber is: %d",rand());
}