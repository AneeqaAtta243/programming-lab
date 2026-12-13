// Name: Aneeqa Atta
// Roll No: 2026-SET-03
// Lab 02 - Task 1 - Student Record Card
#include <iostream>
#include <string>
using namespace std;

int main() {
    string fullName, rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Full name : ";
    getline(cin, fullName);
    cout << "Roll no : ";
    cin >> rollNo;
    cout << "Age : ";
    cin >> age;
    cout << "CGPA : ";
    cin >> cgpa;
    cout << "Section : ";
    cin >> section;

    cout << endl;
    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name : " << fullName << endl;
    cout << "Roll No : " << rollNo << endl;
    cout << "Age : " << age << endl;
    cout << "CGPA : " << cgpa << endl;
    cout << "Section : " << section << endl;
    cout << "====================================" << endl;

    return 0;
}
