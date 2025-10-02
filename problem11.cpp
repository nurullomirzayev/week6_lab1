#include <iostream>
#include <string>
using namespace std;

void displayEven(int number) {
    string numStr = to_string(number);
    bool found = false;

    for (char ch : numStr) {
        int digit = ch - '0';
        if (digit % 2 == 0) {
            cout << digit << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "No even digits found.";
    }
    cout << endl;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    cout << "Even digits: ";
    displayEven(num);

    return 0;
}