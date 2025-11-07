#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

struct stack {
    char data;
    stack* next;
} *top = NULL, *temp, *newnode;

// Function to return precedence of operators
int precedence(char op) {
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return 0;
}

// Push function
void push(char op) {
    newnode = new stack;
    newnode->data = op;
    newnode->next = top;
    top = newnode;
}

// Pop function
char pop() {
    if (top == NULL) {
        cout << "\nStack underflow!";
        return '\0';
    }
    temp = top;
    top = top->next;
    char op = temp->data;
    delete temp;
    return op;
}

// Convert infix to postfix
void infixtopost(string infix) {
    string p = "";
    push('(');
    infix.append(")");

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isalnum(ch)) { // Operand
            p += ch;
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^') { // Operator
            while (top != NULL && precedence(top->data) >= precedence(ch))
                p += pop();
            push(ch);
        }
        else if (ch == ')') {
            while (top != NULL && top->data != '(')
                p += pop();
            pop(); // remove '('
        }
    }

    cout << "\nPostfix expression is: " << p;
}

// Convert infix to prefix
void infixtopre(string infix) {
    reverse(infix.begin(), infix.end());
    for (int i = 0; i < infix.length(); i++) {
        if (infix[i] == '(') infix[i] = ')';
        else if (infix[i] == ')') infix[i] = '(';
    }

    string p = "";
    push('(');
    infix.append(")");

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isalnum(ch)) { // Operand
            p += ch;
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^') { // Operator
            while (top != NULL && precedence(top->data) >= precedence(ch))
                p += pop();
            push(ch);
        }
        else if (ch == ')') {
            while (top != NULL && top->data != '(')
                p += pop();
            pop(); // remove '('
        }
    }

    reverse(p.begin(), p.end());
    cout << "\nPrefix expression is: " << p;
}

int main() {
    string infix;
    int ch;
    do {
        cout << "\n\n1. Infix to Postfix";
        cout << "\n2. Infix to Prefix";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "\nEnter infix expression: ";
                cin >> infix;
                top = NULL; // reset stack
                infixtopost(infix);
                break;
            case 2:
                cout << "\nEnter infix expression: ";
                cin >> infix;
                top = NULL; // reset stack
                infixtopre(infix);
                break;
            case 3:
                cout << "\nExiting program...";
                break;
            default:
                cout << "\nInvalid choice!";
        }
    } while (ch != 3);

    return 0;
}
