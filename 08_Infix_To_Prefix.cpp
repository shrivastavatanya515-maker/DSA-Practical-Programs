
#include <iostream>
#include <stack>
#include <algorithm>
#include <cctype>
using namespace std;

int precedence(char op) {
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;
    return 0;
}

string infixToPrefix(string exp) {
    reverse(exp.begin(), exp.end());

    for (char &ch : exp) {
        if (ch == '(')
            ch = ')';
        else if (ch == ')')
            ch = '(';
    }

    stack<char> s;
    string result = "";

    for (char ch : exp) {
        if (isalnum(ch)) {
            result += ch;
        }
        else if (ch == '(') {
            s.push(ch);
        }
        else if (ch == ')') {
            while (!s.empty() && s.top() != '(') {
                result += s.top();
                s.pop();
            }
            if (!s.empty())
                s.pop();
        }
        else {
            while (!s.empty() && s.top() != '(' &&
                   precedence(s.top()) > precedence(ch)) {
                result += s.top();
                s.pop();
            }
            s.push(ch);
        }
    }

    while (!s.empty()) {
        result += s.top();
        s.pop();
    }

    reverse(result.begin(), result.end());
    return result;
}

int main() {
    string exp = "a+b*c";

    cout << "Infix Expression: " << exp << endl;
    cout << "Prefix Expression: " << infixToPrefix(exp);

    return 0;
}
