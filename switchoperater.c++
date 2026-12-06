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
  cin >> b;
  switch (op) {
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
  break ;
  case '/':
  if (b !=0)
  

  {Result = a / b;
    cout <<"Result is :"<<Result << endl;


    /* code */
  }else{
    cout << " Error division is not allowed !" << endl;
    
  }
  
  
  default:
    cout << "Invalid operator";
    break;
  }
  
  return 0;
}






