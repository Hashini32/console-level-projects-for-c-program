#include<stdio.h>
int main()
{
int n=7,m=5;
for (int i=1;i<=n;i++)
{
    for(int j=1;j<=m;j++){
        if(j==1|| j==5||(i==4&&j<=5))
        {
            printf(" #");
        }
        else
        {
            printf("  ");
        }
        }
        printf("\n");
    }
    return 0;
}