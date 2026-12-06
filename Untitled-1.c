#include <stdio.h>
int sum(int a, int b);
int main() {
    int a = 4;
    int b = 5;
    int sum = sum(a,b);
    printf("sum is : %d", sum);
    return 0;

}
int sum(int x, int y) {
    return x + y;
}