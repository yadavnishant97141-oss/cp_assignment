//distribution of grades
#include <iostream>
using namespace std;
int main() {
    int marks;
    cout << "Enter marks of a student :";
    cin >> marks;
    if(marks >=90) {
        cout << "student got grade A:" << endl;

    }if (marks >= 75) {
        cout << " student got grade B:" << endl;
        
    }
    if (marks >= 50) {
        cout << " student got grade c:";
    }else {
        cout << "student got failed : " ;

    }
    return 0;
   
    
    
}