/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
void add();
void sub();
void mul();
void div();
void add()
{
    int a,b;
    printf("enter two numbers: " );
    scanf("%d %d",&a ,&b);
    printf("%d\n",a+b);
}
void sub()
{
    int a,b;
    printf("enter two numbers: " );
    scanf("%d %d",&a ,&b);
    printf("%d\n",a-b);
}
    
void mul()
{
    int a,b;
    printf("enter two numbers: " );
    scanf("%d %d",&a ,&b);
    printf("%d\n",a*b);
}
void div()
{
    int a,b;
    printf("enter two numbers: " );
    scanf("%d %d",&a ,&b);
    printf("%d\n",a/b);
}
int main()
{
     add();
     sub();
     mul();
     div();
     return 0;
}