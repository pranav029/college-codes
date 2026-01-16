// #include<stdio.h>
// #include<conio.h>
 
// int main()
// {
//     int x[10], y[10], p[10];
//     int k,f,n,i,j=1,f1=1,f2=0;
//     printf("\nEnter the number of observations:\n");
//     scanf("%d", &n);
 
//     printf("\nEnter the different values of x:\n");
//     for (i=1;i<=n;i++)
//         scanf("%d", &x[i]);
 
//     printf("\nThe corresponding values of y are:\n");
//     for (i=1;i<=n;i++)
//         scanf("%d", &y[i]);
 
//     f=y[1];
//     printf("\nEnter the value of 'k' in f(k) you want to evaluate:\n");
//     scanf("%d", &k);
 
//     do
//     {
//         for (i=1;i<=n-1;i++)
//         {
//             p[i] = ((y[i+1]-y[i])/(x[i+j]-x[i]));
//             y[i]=p[i];
//         }
//         f1=1;
//         for(i=1;i<=j;i++)
//             {
//                 f1*=(k-x[i]);
//             }
//         f2+=(y[1]*f1);
//         n--;
//         j++;
//     }
 
//     while(n!=1);
//     f+=f2;
//     printf("\nf(%d) = %d", k , f);
//     return 0;
// }



#include<stdio.h>
#include<math.h>
float f(float x,float y)
{
    return (3*exp(x))+(2*y);
}
int main()
{
 float x0, y0, xn, h, yn, slope;
 int i, n;
 printf("Enter Initial Condition\n");
 printf("x0 = ");
 scanf("%f", &x0);
 printf("y0 = ");
 scanf("%f", &y0);
 printf("Enter calculation point xn = ");
 scanf("%f", &xn);
 printf("Enter number of steps: ");
 scanf("%d", &n);

 /* Calculating step size (h) */
 h = (xn-x0)/n;

 printf("\nx0\ty0\tslope\tyn\n");
 printf("------------------------------\n");
 for(i=0; i < n; i++)
 {
  slope = f(x0, y0);
  yn = y0 + h * slope;
  printf("%.4f\t%.4f\t%0.4f\t%.4f\n",x0,y0,slope,yn);
  y0 = yn;
  x0 = x0+h;
 }
 printf("\nValue of y at x = %0.2f is %0.3f",xn, yn);
 return 0;
}
