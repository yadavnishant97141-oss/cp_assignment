#include <iostream>
using namespace std;
int main() {
    int n;
    cout << " Enter a positive number :" ;
    cin >> n;
    for (int i = 1; i <= n ; i++)
    cout << "Factors of " << n << "are:";
if (n % i == 0)
cout << i << " ";
cout << endl;
return 0;
}