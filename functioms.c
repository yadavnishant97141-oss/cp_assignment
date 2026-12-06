#include <stdio.h>
void xyz();
void abc();
int main () {
    char ch;
    printf("Enter i for india and  e for england:");
    scanf("%c",&ch);
    if( ch == 'i') {
       xyz();

    }else if (ch == 'e') {
    abc();
    }
    else {
        printf("character is not  i or e");
    }
    return 0;

    

}
void xyz() {
    printf("india\n");

}
void abc() {
    printf("england\n");

}
