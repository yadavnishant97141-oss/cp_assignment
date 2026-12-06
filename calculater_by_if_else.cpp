#include <iostream>
using namespace std;
int main() {
    double a, b, result;
    char op;
    cout << " Enter first  Number :";
    cin >>a;
    cout << "Enter an operater:";
    cin >>op;
    cout << " Enter second Number :";
    cin >>b;
    if(op == '+') {
        result = a + b;
        cout << " Result is :" << result << endl;


    }
    else if (op == '-') {
        result = a - b;
        cout << "Result is:" << result << endl;


    }
    if(op == '*') {
        result = a * b;
        cout << "Result is:" << result << endl;


    }
    else if(op == '/') {
        if(b != 0) {
        result = a / b;
        cout << "Result is:" << result << endl;
        } else {
            cout << "Not define :";
        }
        





    }
  else{
    cout << "error division not allowed";
  }
  
  return 0;

}