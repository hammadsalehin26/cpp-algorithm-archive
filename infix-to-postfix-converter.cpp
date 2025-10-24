/*
--------------------------------------------------------------
    Project      : Infix to Postfix Conversion
    Repository   : infix-to-postfix-converter
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Convert a given infix expression to postfix using stack.
        - Demonstrate stack-based operator precedence handling.
        - Maintain minimal time and space complexity.

    Technical Highlights:
        - Time Complexity : O(n), where n is the length of the infix expression
        - Space Complexity: O(n) for stack and output
        - Modern C++ using std::stack and std::string
        - Clear, professional, and well-commented code
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Determine the precedence of operators outside the stack
int outStackPrecedence(char x) {
    switch (x) {
        case '+': case '-': return 2;
        case '*': case '/': return 4;
        case '^':           return 5;
        case '(':           return 0;
        case ')':           return -1;
        default:            return 0;
    }
}

// Determine the precedence of operators inside the stack
int inStackPrecedence(char x) {
    switch (x) {
        case '+': case '-': return 1;
        case '*': case '/': return 3;
        case '^':           return 6;
        case '(':           return 7;
        case ')':           return 0;
        default:            return 0;
    }
}

// Check if a character is operand (letters/numbers)
bool isOperand(char x) {
    return !(x=='+' || x=='-' || x=='*' || x=='/' || x=='^' || x=='(' || x==')');
}

// Convert infix expression to postfix
string inToPost(const string &infix) {
    string postfix;
    stack<char> st;
    st.push('#');  // Sentinel for bottom of stack

    for (char ch : infix) {
        if (isOperand(ch)) {
            postfix += ch;  // Append operands directly to postfix
        } else {
            while (!st.empty() && outStackPrecedence(ch) <= inStackPrecedence(st.top())) {
                postfix += st.top();
                st.pop();
            }
            if (ch != ')') st.push(ch); // Don't push closing parenthesis
            else if (!st.empty() && st.top() == '(') st.pop(); // Pop '('
        }
    }

    // Pop remaining operators
    while (!st.empty() && st.top() != '#') {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main() {
    string infix = "((a+b)*c)-d^e^f";
    string postfix = inToPost(infix);
    cout << "Postfix Expression: " << postfix << endl;
    return 0;
}
