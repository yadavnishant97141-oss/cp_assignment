#include <stdio.h>
int main() {
    int a, b, temp;
    printf("Enter two numbers:");
    scanf("%d %d",&a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("%d = a" ,a);
    printf("%d = b",b);
    return 0;
    



}