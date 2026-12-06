#include <stdio.h>
int main() {
    int x = 10;
    int*y = &x;
    printf("%d", x);
    printf("%u",&x);
    printf("%u",y);
    printf("%u",*y);
    printf("%u",&y);
    return 0;
    
}