#include <bits/stdc++.h>
using namespace std;

/*
  Postfix Expression Evaluator in C++ (Optimized)
  - Single-pass evaluation using STL stack
  - O(n) time complexity and O(n) auxiliary space
  - Handles digits, +, -, *, /, ^ operators robustly
  Author: Technical style inspired by a Stanford CSE grad
  Institution: Jadavpur University
*/

// Check if a character is a numeric operand (0-9)
inline bool isOperand(char c) {
    return isdigit(c);
}

// Evaluate a postfix expression given as a string
int evaluatePostfix(const string& postfix) {
    stack<int> s; // Efficient stack-based evaluation

    for (char c : postfix) {
        if (isOperand(c)) {
            s.push(c - '0'); // Convert char to integer
        } else {
            if (s.size() < 2) throw runtime_error("Invalid postfix expression");

            int right = s.top(); s.pop();
            int left = s.top(); s.pop();
            int result = 0;

            switch (c) {
                case '+': result = left + right; break;
                case '-': result = left - right; break;
                case '*': result = left * right; break;
                case '/': 
                    if (right == 0) throw runtime_error("Division by zero");
                    result = left / right; 
                    break;
                case '^': result = pow(left, right); break;
                default: throw runtime_error("Unknown operator in expression");
            }

            s.push(result);
        }
    }

    if (s.size() != 1) throw runtime_error("Invalid postfix expression");
    return s.top();
}

int main() {
    string postfix;
    cout << "Enter a postfix expression (digits & +,-,*,/,^): ";
    cin >> postfix;

    try {
        int result = evaluatePostfix(postfix);
        cout << "Result: " << result << endl;
    } catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}
