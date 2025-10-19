#include <iostream>
using namespace std;

int main() {
    int CSE141, CSE141Lab, CSE578;
    int Sum141 = 0, Sum141Lab = 0, Sum578 = 0;
    float Avg141, Avg141Lab, Avg578, OverallAvg;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter the marks of student " << i << " in CSE141: ";
        cin >> CSE141;
        cout << "Enter the marks of student " << i << " in CSE141 Lab: ";
        cin >> CSE141Lab;
        cout << "Enter the marks of student " << i << " in CSE578: ";
        cin >> CSE578;

        Sum141 += CSE141;
        Sum141Lab += CSE141Lab;
        Sum578 += CSE578;
    }

    Avg141 = Sum141 / 10.0;
    Avg141Lab = Sum141Lab / 10.0;
    Avg578 = Sum578 / 10.0;

    OverallAvg = (Sum141 + Sum141Lab + Sum578) / (10.0 * 3);

    cout << "Average of CSE141 is " << Avg141 << endl;
    cout << "Average of CSE141 Lab is " << Avg141Lab << endl;
    cout << "Average of CSE578 is " << Avg578 << endl;
    cout << "Overall average grade of all students in all courses is " << OverallAvg <<endl;

    return 0;
}