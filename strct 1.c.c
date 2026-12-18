#include <stdio.h>
#include<string.h>
struct student{
    long long  int reg_no;
    char name[20];
    char DOB[20];
};
int main()
{
    struct student s1;
    struct student s2;
    
    s1.reg_no = 710725105021;
     strcpy(s1.name ,"hashini");
     strcpy(s1.DOB ,"23-07-2008"); 
    
    s2.reg_no = 710725105021; 
    strcpy(s2.name ,"sai abyankar");
    strcpy(s2.DOB ,"10-11-2004");
    
    printf("%lli %s %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%lli %s %s\n",s2.reg_no,s2.name,s2.DOB);
}

