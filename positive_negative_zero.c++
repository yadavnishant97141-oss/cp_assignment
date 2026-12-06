//user is positive, negative, or zero.
#include <iostream>
using namespace std;
int main() {
    double num;
    cout << "Enter a number:" ;
    cin >> num;
    if (num > 0)
    cout << num << " Number is Positive :" << endl;
    else if (num < 0)
    cout << num << "Number is Negative :" << endl;
    else 
    cout << num <<"Number is zero :";
    return 0;
    
}