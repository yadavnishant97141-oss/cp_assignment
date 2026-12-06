#include <stdio.h>
int main() {
    int choice, marks;
    printf("Enter a marks:");
    scanf("%d", &marks);
    switch(choice) {
        case (marks >= 90) :
        printf("Obtained grade A:");
        break;
        case (marks >=75) :
        printf("Obtained grade B:");
        break;
        case (marks >=60) :
        printf("Obtained grade C :");
        break;
        case (marks <=50) :
        printf("Got failed :");
        break;

    }
    default :
    printf("InVALID CHOICE :");
    break;
    return 0;
}