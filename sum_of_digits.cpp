#include <iostream>
using namespace std;
int main ( ) {
    int n = 2586;
     int sum = 0;
       int i ;
       
  

    while ( n != 0) {
      i = n % 10 ;
        n = n / 10;
       
        sum += i;
    
    }     cout << "Sum is :" << sum;


 return 0;


}