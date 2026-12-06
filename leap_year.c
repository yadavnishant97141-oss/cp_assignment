#include<stdio.h>
int main() {
    int years;
    printf("Enter a year :");
    scanf("%d",&years);
    if((years % 4 == 0 && years % 100 !=0)||(years % 400 == 0)) {
        printf("%d is a leap year:",years);


    }else {
        printf("not a leap year");
    }
    return 0;
}