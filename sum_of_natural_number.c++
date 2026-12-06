#include <iostream>
using namespace std;
int main() {
    int n, sum = 0;
    cout << " Enter a Natural Number :";
    cin >> n;
    for (int i = 0 ; i <= n  ; i++)
    sum = sum + i;
    cout << " Sum of a natural Number is :" << sum << endl;
    return 0;
}