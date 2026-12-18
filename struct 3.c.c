#include <stdio.h>
struct Address{
    int doorno;
    char city[30];
    int pincode;
};
   
    struct employee {
        int id;
        char name[30];
        float salary;
        struct Address address ;
    };
    int main(){
        struct employee e1={
            101,
            "hashini",
            5000,
            {25,"coimbatore",641001}
        };
        printf("EMPEROR DEATILS\n");
        printf("ID:%d\n",e1.id);
        printf("Name:%s\n",e1.name);
        printf("salary:%2f\n",e1.salary);
        printf("\nADDRESS DETAILS\n");
        printf("Door Number:%d",e1.address.doorno);
        printf("city:%s\n",e1.address.city);
        printf("pincode:%d\n",e1.address.pincode);
        return 0;
    
    
    }
    
         
  
