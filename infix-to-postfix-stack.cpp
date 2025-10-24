/*
--------------------------------------------------------------
    Project      : Infix to Postfix Conversion
    Repository   : infix-to-postfix-stack
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Convert a given simple infix expression (with +, -, *, /) 
          to postfix using stack-based precedence handling.
        - Maintain minimal time and space complexity.

    Technical Highlights:
        - Time Complexity : O(n), n = length of infix expression
        - Space Complexity: O(n), using stack and output string
        - Modern C++ using std::stack and std::string
        - Clear, professional, and well-commented code
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Function to return precedence of operators
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0; // For non-operators
}

// Check if a character is operand (letters or digits)
bool isOperand(char ch) {
    return !(ch == '+' || ch == '-' || ch == '*' || ch == '/');
}

// Function to convert infix to postfix
string inToPost(const string &infix) {
    string postfix;
    stack<char> st;
    
    for (char ch : infix) {
        if (isOperand(ch)) {
            // Directly append operands
            postfix += ch;
        } else {
            // Pop from stack while precedence of stack top >= current operator
            while (!st.empty() && precedence(st.top()) >= precedence(ch)) {
                postfix += st.top();
                st.pop();
            }
            // Push current operator onto stack
            st.push(ch);
        }
    }

    // Pop remaining operators from stack
    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main() {
    string infix = "a+b+c";
    string postfix = inToPost(infix);

    cout << "Infix Expression: " << infix << endl;
    cout << "Postfix Expression: " << postfix << endl;

    return 0;
}
