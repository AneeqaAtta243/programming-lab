// Name: Aneeqa Atta
// Roll No: 2026-SET-03
// Lab 02 - Task 3 - Bug Hunt
#include <iostream>
using namespace std;

int main() {
    const int PASS_MARKS = 50;
    int quiz1 = 18; // BUG 1: name cannot start with a number
    char grade = 'B'; // BUG 2: char uses ' ' not " "
    double cgpa = 3.45; // BUG 3: cgpa is decimal, so double not int
    // BUG 4: PASS_MARKS is const, cannot change it to 40, so line removed
    int semester = 1; // BUG 5: semester was not declared

    cout << "Quiz 1 : " << quiz1 << endl;
    cout << "Grade : " << grade << endl;
    cout << "CGPA : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester : " << semester << endl;

    return 0;
}
