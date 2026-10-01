#include <bits/stdc++.h>
#include <stack>
using namespace std;

int main() {
    int num, original, digit;
    stack<int> s;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    while (num > 0) {
        digit = num % 10;
        s.push(digit);
        num = num / 10;
        
    }

    num = original;
    bool palindrome = true;

    

    while (num > 0) {
        digit = num % 10;

        if (digit != s.top()) {
            palindrome = false;
            break;
        }

        s.pop();
        num = num / 10;
    }

    if (palindrome)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}