#include <iostream>
using namespace std;
int main ( ) {
    int n;
    cin >>n ;
    int sum = 0;
    int multi = 1;
    int i = 1;
    while ( i <= n) {
        sum = sum + i;
        multi = multi * i;
        i++;

    }
    cout << "sum is :" << sum << endl;
    cout << "Multiply :" << multi << endl;
    cout << "Total  = "  << multi / sum;
    return 0;
}