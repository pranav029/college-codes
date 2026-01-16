// #include<stdio.h>


// char stack[100];
// int top=-1;

// char push(char c);
// char pop();
// char peek();
// int pri(char c);

// int main()
// {
//    char str[]="a+b*(c^d-e)^(f+g*h)-i";
//    int i=0;
//    push('(');
//    str[strlen(str)]=')';
//    while(str[i]!='\0')
//    {
//        if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z'))
//        {
//            printf("%c",str[i]);
//        }
//        else if(str[i]=='(')
//        {
//            push(str[i]);
//        }
//        else if(str[i]==')')
//        {
//            while(stack[top]!='\0' && peek()!='(')
//            {
//                printf("%c",pop());
//            }
//            pop();
//        }
//        else
//        {
//            if(stack[top]!='\0' && pri(str[i])>pri(peek()))
//            {
//                push(str[i]);
//            }
//            else
//            {
//                while(stack[top]!='\0' && pri(str[i])<=pri(peek()))
//                {
//                    printf("%c",pop());
//                }
//                push(str[i]);
//            }
//        }
//        i++;
//    }
//    while(stack[top]!='\0')
//    {
//        printf("%c",pop());
//    }
// }

// char push(char c)
// {
//     top++;
//     stack[top]=c;
// }

// char pop()
// {
//     char c=stack[top];
//     top--;
//     return c;
// }

// char peek()
// {
//     return stack[top];
// }

// int pri(char c)
// {
//     switch(c)
//     {
//       case '+':
//       case '-':
//         return 1;
//       case '*':
//       case '/':
//       case '%':
//         return 2;
//       case '^':
//         return 3;
//       case '(':
//         return 0;
//     }
// }



