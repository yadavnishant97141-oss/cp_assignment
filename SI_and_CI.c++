//To write a C++ program to determine whether a given integer is even or odd.
#include<iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter a number:";
    cin >> num;

    if (num % 2 == 0);
    cout << num << "is Even. ";
    else 
    cout << num << " is odd.";
    return 0;
}
