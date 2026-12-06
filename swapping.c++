/* To write a C++ program that accepts a student's name, roll number and marks obtained in 5 subjects of 100 marks each, and displays the name, roll number and the percentage score secured.*/
#include <iostream>
#include <string>
using namespace std;
int main() { 
    string name;
    int rollNo, m1, m2, m3, m4, m5;
    cout << "Enter name :";
    cin >> name;
    cout << " enter roll number : ";
    cin >> rollNo;
    cout << " Enter marks in 5 subjects (out of 100 ):";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;
    int total = m1+m2+m3+m4+m5;
    double percentage = (total / 500) * 100;
    cout << " Name:" << name << endl;
    cout << " roll no :  " << rollNo << endl;
    cout << " Percentage" << percentage << "%" << endl;
    return  0;
    



}