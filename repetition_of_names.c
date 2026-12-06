#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int n, i = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Enter your name: ");
    scanf("%s", name);   // no & needed

    do {
        printf("%s\n", name);
        i++;
    } while (i < n);

    return 0;
}