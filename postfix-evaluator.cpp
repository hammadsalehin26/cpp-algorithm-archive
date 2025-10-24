#include <bits/stdc++.h>
using namespace std;

/*
  Efficient stack-based evaluation of postfix expressions.
  Converts infix to postfix if needed (here we directly evaluate postfix for demo).
  Uses minimal dynamic memory and standard C++ STL for safety and clarity.
  Author: Technical implementation style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Check if character is operand (digits in this case)
bool isOperand(char c) {
    return isdigit(c);
}

// Evaluate a postfix expression
int evaluatePostfix(const string& postfix) {
    stack<int> s; // Using STL stack for minimal memory overhead

    for (char c : postfix) {
        if (isOperand(c)) {
            s.push(c - '0'); // Convert char to int
        } else {
            int x2 = s.top(); s.pop();
            int x1 = s.top(); s.pop();
            switch (c) {
                case '+': s.push(x1 + x2); break;
                case '-': s.push(x1 - x2); break;
                case '*': s.push(x1 * x2); break;
                case '/': s.push(x1 / x2); break;
                case '^': s.push(pow(x1, x2)); break;
                default: throw invalid_argument("Invalid operator");
            }
        }
    }
    return s.top();
}

int main() {
    string postfix = "234*+82/-"; // Sample postfix expression
    try {
        int result = evaluatePostfix(postfix);
        cout << "Result is: " << result << endl;
    } catch (const exception& e) {
        cerr << "Error evaluating postfix expression: " << e.what() << endl;
    }
    return 0;
}
