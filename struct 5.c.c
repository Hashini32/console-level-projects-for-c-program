#include <stdio.h>
struct student{
    int id;
    char name[30];
    float mark;
};
void displaystudent(struct student s)
{
printf("STUDENT DETAILS\n");
printf("ID:%d\n",s.id);
printf("Name:%s\n",s.name);
printf("Mark:%2f\n",s.mark);
}
int main(){
    struct student s1={
        101,"hashini",89.5
    };
  displaystudent(s1);
return 0;
}
