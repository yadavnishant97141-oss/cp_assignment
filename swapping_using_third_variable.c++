/*To write a C++ program that swaps the values of two variables, first using a temporary (third) variable, and then without using any additional variable.*/
#include <iostream>
using namespace std;
int main() {
    int a, b, temp;
    cout << "Enter two integers:";
    cin >> a >> b;
    //swapping using athird variable
    temp = a;
    b = temp;
    cout << "After swap using third variable: a = "  << a << " , b = " << b <<endl;
    //swapping back to original values
    temp = a;
    a  = b;
    b = temp;
    // Swapping without using third variable
    a = a + b;
    b = a - b;
    a   = a - b;
    cout << "After swap without third variable: a = " << a << " , b = " << b << endl;
    return 0;



}