#include <stdio.h>
int main() {
    int a, b;
    char op;
    printf("a = :");
    scanf("%d", &a);
    
    printf("Enter an operater:");
    scanf(" %c",&op);
    printf("b = :");
    scanf("%d", &b);
    switch(op) {
        case '+': 
            printf("Result is %d:", a+b);
            break;
        
        case '-' :
            printf("Result is %d", a- b);
            break;
        
        case '*' :{
            printf("Result is %d",a * b);
            break;
        

        }
        case '/' :
            if(b != 0) {
                printf("Result is %d",a / b);
            }else{
                printf("Error division");
                break;
            
            default :
            printf("invalid operater:");
            }
        
        return 0;





























        
    }




}