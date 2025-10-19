#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); 
    int x, y, ans, correct = 0, wrong = 0;
    cout<<"Enter -1 to end the multiplication Table "<<endl;
    while (true) {
        x = rand() % 10 + 1;  
        y = rand() % 10 + 1;  
        int small = (x < y) ? x : y;
        int large = (x < y) ? y : x;

        cout << small << "x" << large << "=";
        cin >> ans;

        if (ans == -1) break;

        if (ans == small * large) {
            cout << "Correct" << endl;
            correct++;
        } else {
            cout << "Wrong!" << endl;
            cout << "answer=" << small * large << endl;
            wrong++;
        }
    }

    cout << "Fails = " << wrong << ", Pass = " << correct << endl;

    return 0;
}