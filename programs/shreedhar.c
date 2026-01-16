#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct Graph
{
  int V;
  int E;
  int **Adj;
};
struct Graph* Create_Graph()
{
  int u,v,i,k,l;
  struct Graph *G=(struct Graph *)malloc(sizeof(struct Graph));
  printf("Enter the number of vertices and Edgs\n");
  scanf("%d %d",&G->V, &G->E);
//   G->Adj =(int **)malloc(sizeof((int)(G->V)*(G->V))); 
    G->Adj = (int **)malloc( (G->V)* sizeof(int *)); 
    for (i=0; i<G->V; i++) 
         G->Adj[i] = (int *)malloc((G->V) * sizeof(int)); 
  int c=0; 
  for(u=0;u<G->V;u++)
  {
    for(v=0;v<G->V;v++)
    {
      G->Adj[u][v]=0;
      printf("%d ",c++);
    }
  }
  printf("hello:");
  for(k=0;k<G->V;k++)
  { printf("\n");
    for(l=0;l<G->V;l++)
      printf(" %d ",G->Adj[k][l]);
  }
  printf("\nEnter the pair of vretices that are connected together\n");
  for(i=0;i<G->E;i++)
  {
    scanf("%d %d",&u,&v);
    G->Adj[u-1][v-1]=1;
    G->Adj[v-1][u-1]=1;
    printf(" u = %d, v =  %d",u,v);
    printf("\nNow Enter the next pair\n");
  }
  return (G);
}
void main()
{
  int i,j;
//   clrscr();
  printf("Let's Started\n");
  struct Graph *G = Create_Graph();
  for(i=0;i<G->V;i++)
  {
    printf("\n");
    for(j=0;j<G->V;j++)
    {
      printf(" %d ",G->Adj[i][j]);
    }
  }
  getch();
}

