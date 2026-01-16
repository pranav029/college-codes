// #include <stdio.h>
// #include <conio.h>
// #include <math.h>

// float f(float x,float y,float z)
// {
//   return ((110-y-z)/54);
// }

// float s(float x,float y,float z)
// {
//   return ((72-6*z-2*x)/15);
// }

// float t(float x,float y,float z)
// {
//   return ((85+x+6*y)/27);
// }

// int main()
// {
//   float x0,y0,z0,x1=0,y1=0,z1=0,tempx,tempy,tempz,acc=0.0001;
//   int iteration=0;
//   printf("Enter initial guesses:\n");
//   scanf("%f%f%f",&x0,&y0,&z0);
//   do
//   {
//     tempx=x1;
//     tempy=y1;
//     tempz=z1;

//     x1=f(x0,y0,z0);
//     y1=s(x0,y0,z0);
//     z1=t(x0,y0,z0);

//     iteration++;

//     x0=x1;
//     y0=y1;
//     z0=z1;
//   }while(fabs(tempx-x1)>acc && fabs(tempy-y1)>acc && fabs(tempz-z1)>acc);

//   printf("x=%f Ans\ny=%f Ans\nz=%f Ans\n",x1,y1,z1);
//   printf("Iteration=%d",iteration);
//   getch();
// }

#include<iostream>
using namespace std;
 
 int main()
 {
    int num=10,i=0;
    while(num)
    {
      i++;
      if(i==5)num=0;
    }
    cout<<i;
 }


 