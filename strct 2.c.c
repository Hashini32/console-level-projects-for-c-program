#include <stdio.h>
#include<string.h>
struct student{
    long int reg_no;
    char name[20];
    char DOB[20];
};
int main()
{
    struct student s[3]={ 
        {101,"hashini","23-07-2008"},
        {102,"hashini","23-07-2008"},
        {103,"hashini","23=07-2008"}
         };
         
    
    printf("%lli %s %s\n",s[0].reg_no,s[0].name,s[0].DOB);
    printf("%lli %s %s\n",s[1].reg_no,s[1].name,s[1].DOB);
    printf("%lli %s %s\n",s[2].reg_no,s[2].name,s[2].DOB);
}
