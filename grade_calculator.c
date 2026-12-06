#include<stdio.h>
int main() {
    int marks;
    printf("Enter marks");
    scanf("%d",&marks);
    if(marks >=90) {
        printf("A grade");

    }
    else if(marks >= 90) {
        printf("B grade");

    }
    else {
        printf("got C grade");

    }
    return 0;
}