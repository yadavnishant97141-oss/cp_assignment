//. To write a C++ program to check whether a given year is a leap year.
#include <iostream>
using namespace std;
int main() {
    int year;
    cout << "Enter a year:";
    cin >> year;
    if((year % 4 == 0 && year % 100 != 0  ) || (year % 400 == 0)) {
    cout << year << "year is a leap year:"<< endl;
    }

    else {
        cout << "year is  not a leap year:";

    }


    return 0;

}