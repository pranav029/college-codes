// #include<iostream>
// #include<math.h>
// using namespace std;
// #define e 0.001
// #define f(x) cos(x)-x*pow(e,x)
// int main()
// {
//     int i=0;
//     float x0,x1,x2,f0,f1,f2;
//     cout<<"Enter the values of x0 and x1"<<endl;
//     cin>>x0>>x1;
//     do{
//         f0=f(x0);
//         f1=(x2);
//         f2=(x2);
//         x2=((x0*f1)-(x1*f0)/(f1-f2));
//         if(f0*f2<0)
//         {
//             x1=x2;
//             f1=f2;
//         }
//         else
//         {
//             x0=x1;
//             f0=f2;
//         }
//         i++;
//         cout<<"No. of iterations : "<<i;
//         cout<<" root "<<x2;
//         cout<<" Value of function "<<f2<<endl;
//     }
//     while(fabs(f2)>e);
//     return 0;
// }



#include<stdio.h>
#include<math.h>
float f(float x)
{
    return x*x*x-41;
}
void regula (float *x, float x0, float x1, float fx0, float fx1, int *itr)
{
    *x = x0 - ((x1 - x0) / (fx1 - fx0))*fx0;
    ++(*itr);
    printf("Iteration no. %3d X = %7.5f \n", *itr, *x);
}
int main ()
{
    int itr = 0, maxmitr;
    float x0,x1,x2,x3,allerr;
    printf("\nEnter the values of x0, x1, allowed error and maximum iterations:\n");
    scanf("%f %f %f %d", &x0, &x1, &allerr, &maxmitr);
    regula (&x2, x0, x1, f(x0), f(x1), &itr);
    do
    {
        if (f(x0)*f(x2) < 0)
            x1=x2;
        else
            x0=x2;
        regula (&x3, x0, x1, f(x0), f(x1), &itr);
        if (fabs(x3-x2) < allerr)
        {
            printf("After %d iterations, root = %6.4f\n", itr, x3);
            return 0;
        }
        x2=x3;
    }
    while (itr<maxmitr);
    printf("Solution does not converge or iterations not sufficient:\n");
  return 0;
}