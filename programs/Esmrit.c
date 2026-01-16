// //Pranavmani Tripathi
// //BTECH/60085/19

// // Name -ESMRIT CHANDRA DWIVEDI
// // Roll no- BTECH/60085/19

// #include <stdio.h>
// #include <string.h>
// typedef struct
// {
//     long long int coeficiente;
//     char name[100];
// }fan;
// void sort(fan fans[1000], int num_fans);
// int main()
// {
//     fan fans[1000];
//     int i,j,T,num_fans,com_let;
//     long long int aux;
//     char aux_name[1000];
//     scanf("%d",&num_fans);
//     scanf("%d",&T);
//     for(i = 0; i < num_fans; i++)
//     {
//         scanf("%s ",fans[i].name);
//         scanf("%lld\n",&fans[i].coeficiente);
//     }
//     sort(fans,num_fans);
//     for(i = 0; i < T; i++)
//     {
//         printf("%s\n",fans[i].name);
//     }
//     return 0;
// }
// void sort(fan fans[1000], int num_fans)
// {
//     int i , j, com_let_1, com_let_2, rompe = 0;
//     long long int aux;
//     char aux_name[1000];
//     for(i = 0; i < num_fans - 1; i++)
//     {
//         for(j = 0; j < num_fans - i - 1; j++)
//         {
//             if(fans[j].coeficiente < fans[j + 1].coeficiente)
//             {
//                 aux = fans[j].coeficiente;
//                 strcpy (aux_name,fans[j].name);
//                 fans[j].coeficiente = fans[j + 1].coeficiente;
//                 strcpy(fans[j].name , fans[j + 1].name);
//                 fans[j + 1].coeficiente = aux;
//                 strcpy(fans[j + 1].name , aux_name);
//             }
//             else
//             {
//                 if(fans[j].coeficiente == fans[j + 1].coeficiente)
//                 {
//                     com_let_1 = 0;
//                     com_let_2 = 0;
//                     rompe = 0;
//                     while((fans[j].name[com_let_1] != '\0' || fans[j + 1].name[com_let_2] != '\0') && rompe == 0)
//                     {
//                         if(fans[j].name[com_let_1] != fans[j + 1].name[com_let_2])
//                         {
//                             if(fans[j].name[com_let_1] > fans[j + 1].name[com_let_2])
//                             {
//                                 //printf("%s %s\n",fans[j].name,fans[j + 1].name);
//                                 aux = fans[j].coeficiente;
//                                 strcpy (aux_name,fans[j].name);
//                                 fans[j].coeficiente = fans[j + 1].coeficiente;
//                                 strcpy(fans[j].name , fans[j + 1].name);
//                                 fans[j + 1].coeficiente = aux;
//                                 strcpy(fans[j + 1].name , aux_name);
                                
//                                 //printf("%s %s\n",fans[j].name,fans[j + 1].name);
//                             }
//                             rompe = 1;
//                         }
//                         if(fans[j].name[com_let_1] != '\0')
//                         {
//                             com_let_1++;
//                         }
//                         if(fans[j + 1].name[com_let_2] != '\0')
//                         {
//                             com_let_2++;
//                         }
//                     }
//                 }
//             }
//         }
//     }
// }

#include <stdio.h>

int main()
{
 long long int t,n,v=0;
 scanf("%Ld",&t);
 while(t--)
 { v=0;
  scanf("%Ld",&n);
  if(n==1)
  v=1;
  else
  v=(2*n*n)+(2*n*(n-2))+(2*((n-2)*(n-2)));
  printf("%Ld\n",v);
 }
    return 0;
}