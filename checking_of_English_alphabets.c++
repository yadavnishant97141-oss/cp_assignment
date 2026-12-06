// subtraction addition  multiplication and division by swithch case
#include <iostream>
using namespace std;
int main() {
  double a, b, Result;
  char op;
  cout << " Enter first number: ";
  cin >> a;
  cout << "Enter a operater: ";
  cin >>op;
  cout << "Enter second number:";
  switch (op);
  case '+' :
  Result = a + b ;
  cout << Result << "Result is :" << endl;
  break;
  case '-':
  Result = a - b ;
  cout << Result << " Result is :" << endl;
  break;
  case '*':
  Result = a * b ;
  cout << Result << " Result is: " << endl;
  break;
  return 0;
}






