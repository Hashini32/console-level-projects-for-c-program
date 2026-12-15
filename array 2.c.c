
#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4,5,6};
    int evencount=0,oddcount=0;
    for(int i=0;i<6;i++)
    {
        if(arr[i]%2==0){
          evencount=evencount+1;  
        }
        else
        {
            oddcount=oddcount+1;
        }
    }
     printf("even count=%d\n",evencount);
     printf("odd count=%d\n",oddcount);
     return 0;
}