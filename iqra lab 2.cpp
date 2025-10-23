#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;
    int n, value, highest = -1;

    cout << "Enter how many numbers you want to store: ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        s.push(value);
        if (value > highest)
            highest = value;
    }

    cout << "\nEven numbers popped from stack: ";
    while (!s.empty()) {
        int num = s.top();
        s.pop();

        if (num % 2 == 0)
            cout << num << " ";
    }

    cout << "\nHighest number entered: " << highest << endl;

    return 0;
}
