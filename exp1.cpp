#include <iostream>
#include <stack>
#include <string>
#include <cctype>
#include <cmath>
using namespace std;

int st[100], top = -1;

void push(int x) {
    if (top == 99)
        cout << "Stack Overflow\n";
    else
        st[++top] = x;
}

void pop() {
    if (top == -1)
        cout << "Stack Underflow\n";
    else
        cout << "Popped: " << st[top--] << endl;
}

int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

string convert(string s) {
    stack<char> st;
    string p = "";

    for (char c : s) {
        if (isalnum(c))
            p += c;
        else if (c == '(')
            st.push(c);
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                p += st.top();
                st.pop();
            }
            st.pop();
        }
        else {
            while (!st.empty() && prec(st.top()) >= prec(c)) {
                p += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        p += st.top();
        st.pop();
    }
    return p;
}

int evaluate(string s) {
    stack<int> st;

    for (char c : s) {
        if (isdigit(c))
            st.push(c - '0');
        else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            switch (c) {
            case '+': st.push(a + b); break;
            case '-': st.push(a - b); break;
            case '*': st.push(a * b); break;
            case '/': st.push(a / b); break;
            case '^': st.push((int)pow(a, b)); break;
            }
        }
    }
    return st.top();
}

int main() {
    int n, x;

    cout << "Enter stack size: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        push(x);
    }

    cout << "Stack: ";
    for (int i = top; i >= 0; i--)
        cout << st[i] << " ";

    pop();

    string s;
    cout << "\nEnter infix expression: ";
    cin >> s;

    string p = convert(s);
    cout << "Postfix: " << p << endl;
    cout << "Result: " << evaluate(p);

    return 0;
}