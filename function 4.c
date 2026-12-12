/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include<stdio.h>
#include<stdbool.h>
bool palindrome( int num){
if(num<0){
    return false;
}
int a= num;
int b=0;
while(num>0){
    int digit=num%10;
    b=(b*10)+digit;
    num/=10;
}
return a== b;
}   
int main(){
int num;
printf("enter a number:");
scanf("%d",&num);
if (palindrome(num)){
    printf("%d the given number is palindrome\n",num);
}
else{
    printf("%d the given number is not a palindrom\n",num);
}
return 0;
}


