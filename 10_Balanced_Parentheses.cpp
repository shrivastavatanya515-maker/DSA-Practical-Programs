
#include <iostream>
#include <stack>
using namespace std;

bool checkBalanced(string exp) {
    stack<char> s;

    for (char ch : exp) {
        if (ch == '(') {
            s.push(ch);
        }
        else if (ch == ')') {
            if (s.empty()) {
                return false;
            }
            s.pop();
        }
    }

    return s.empty();
}

int main() {
    string exp;

    cout << "Enter an expression: ";
    getline(cin, exp);

    if (checkBalanced(exp)) {
        cout << "Parentheses are Balanced.";
    } else {
        cout << "Parentheses are Not Balanced.";
    }

    return 0;
}
