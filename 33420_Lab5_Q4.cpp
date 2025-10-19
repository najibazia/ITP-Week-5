#include <iostream>
using namespace std;

int main() {
    int num, positiveCount = 0, negativeCount = 0, rangeCount = 0;

    do {
        cout << "Enter number: ";
        cin >> num;

        if (num % 2 != 0) cout << "Square of the given number is = " << num * num << endl;
        if (num > 0) positiveCount++;
        else if (num < 0) negativeCount++;
        if (num >= 100 && num <= 200) rangeCount++;

    } while (num < 15 || num > 25);

    cout << "Positive Numbers = " << positiveCount << endl;
    cout << "Negative Numbers = " << negativeCount << endl;
    cout << "Total Count of (100-200) = " << rangeCount << endl;

    return 0;
    
}