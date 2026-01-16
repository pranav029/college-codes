// #include<stdio.h>
// #include<string.h>
// #include<stdbool.h>

// void permutate(char *a,int i,int n);

// int main()
// {
//    char str[20]="kaivalya";
//    int n=strlen(str);
//    permutate(str,0,n-1);
//    return 3;
// }

// void swap(char *i,char *j)
// {
//     char temp;
//     temp=*i;
//     *i=*j;
//     *j=temp;
// }

// void permutate(char *a,int i,int n)
// {
//     int j;
//     if(i==n)
//         printf("%s\n",a);
//     else
//     {
//         for(j=i;j<=n;j++)
//         {

//                 swap((a+i),(a+j));
//                 permutate(a,i+1,n);
//                 swap((a+i),(a+j));


//         }
//     }
// }


// #include<stdio.h>
// #include<conio.h>
// void main()
// {
//     char another='y';
//     int num;

//        while(another=='y')
//     {
//         printf("Enter a number\n");
//         scanf("%d",&num);
//         printf("square of %d is %d\n",num,num*num);
//         printf("want to enter another number\n");
//         scanf("%s",&another);
//     }
//     getch();
// }


#include<stdio.h>
#include<math.h>
float fun (double x)
{
    return (x*x*x - 2*x - 5);
}
void main()
{
     double x1=0,x2=0,m=0;
     int i=0;
check:
x2=x1+1;
if(fun(x1)*fun(x2)>0){
    x1=x2;
    goto check;
            }
    do{
    m=(x1+x2)/2;
    if(fun(x1)*fun(m)<0)
        {
            x2=m;
        }
    else
        {
            x1=m;
        }
        printf("root = %lf\n",m);
        i++;
    }while(fabs(fun(m))>pow(10,-4));
        
        printf("iterations = %d\n",i);

    return;
}



// #include <stdio.h>
// #include <conio.h>
// #include <math.h>
// #define f(x) (x*x*x-2*x-5)



// void main()
// {
//     float a,b,m,f1,f2,f3,fa;
//     int i=0;
 
//     a=0;
//     f1=f(a);
//     verify:
//     b=a+1;
//     f2=f(b);
//     if(f1*f2>0){
//         a=b;
//         f1 = f(a);
//         goto verify;
//     }

//     do{
//         m=(a+b)/2;
//         f3=f(m);
//         if(f1*f3<0){
//             b=m;
//         }else{
//             a=m;
//         }
//         i++;
       
//         printf("value of function = %f",f3);
//     }while(fabs(f3)>pow(10,-4));
//      printf("\nno of iteration = %d",i);
//         printf("\nroot = %f",m);
   
 
// }//end of main
