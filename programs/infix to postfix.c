#include<stdio.h>
#include<string.h>

int top=-1;
char stack[100];

int prior(char ch);
char push(char c);
char pop(int ch);
char peek();

int main()
{
    char infix[]="(a+b/c*(d+e)-f)";
    int i;
    for(i=0;i<strlen(infix);i++)
    {
         if((infix[i]>='a' && infix[i]<='z') || (infix[i]>='A' && infix[i]<='B'))
         {
             printf("%c",infix[i]);
         }
         else if(infix[i]=='(')
         {
             push(infix[i]);
         }
         else if(infix[i]==')' || i==strlen(infix))
         {
              while (stack[top]!=NULL && peek() != '(')
              {
                 pop(1);
              }
               if (stack[top]!=NULL && peek() != '(')
                return;
            else
                {
                     if(stack[top]=='(')
                 pop(0);
                 else
                    pop(1);
                }
         }
         else
         {
             while(stack[top]!=NULL && prior(infix[i])<=prior(peek()))
             {
                 pop(1);
             }
             push(infix[i]);
         }
    }
    while (stack[top]!=NULL)
         pop(1);


}

int prior(char ch)
{
    switch (ch)
    {
    case '+':
    case '-':
        return 1;

    case '*':
    case '/':
        return 2;

    case '^':
        return 3;
    }
    return -1;
}

char push(char c)
{
    top++;
   stack[top]=c;
}
char pop(int ch)
{
    if(ch)
    printf("%c",stack[top]);
    top--;
}

char peek()
{
    return stack[top];
}
