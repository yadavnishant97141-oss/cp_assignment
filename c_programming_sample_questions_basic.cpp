#include <iostream>
using namespace std;
int main() {
    int a, b, temp;
    temp = a;
    a = b;
    b = temp;

    cout << " Enter two numbers :";
    cin >> a >> b;
    cout << " After swapping : a = " << a << " b = " << b <<  endl;
    return 0;
    

}