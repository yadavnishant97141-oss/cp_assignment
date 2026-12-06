#include <iostream>
using namespace std;
int main() {
    int n, table;
    cout << " Enter a Number:";
    cin >> n;
    for(int i = 10 ; i >=1 ; i--) {
        cout << "Table is :" << n*i << endl;
    }
    return 0;
}