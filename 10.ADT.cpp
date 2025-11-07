#include <iostream>
#include <string>
#include <ctype.h>
#include <algorithm>
using namespace std; 

struct stack
{
    char data;
    stack* next;
} *top = NULL, *temp, *newnode;

int precedence(char op)
{
    if (op == '^') return 3;
    else if (op == '*' || op == '/') return 2;
    else if (op == '+' || op == '-') return 1;
    else return 0;
}

void push(char op)
{
    newnode = new stack;
    newnode->data = op;
    newnode->next = top;
    top = newnode;
}

char pop()
{
    char op = top->data;
    temp = top;
    top = top->next;
    delete temp;
    return op;
}

void infixtopre(string infix)
{
    string p = "";
    int i = infix.length() - 1;

    // Push '(' as bottom of stack
    push('(');
    // Append ')' at the end of infix to balance
    infix += ')';

    while (top != NULL && i >= 0)
    {
        char c = infix[i];

        if (isalpha(c))
        {
            p += c;
        }
        else if (c == ')')
        {
            push(c);          
        }
        else if (c == '*' || c == '/' || c == '+' || c == '-' || c == '^')
        {
            while (precedence(top->data) > precedence(c))
            {
                p += pop();
            }
            push(c);
        }
        else if (c == '(')
        {
            while (top->data != ')')
            {
                p += pop();
            }
            pop(); // remove ')'
        }

        i--;
    }

    reverse(p.begin(), p.end());
    cout << "\nPrefix expression is: " << p << endl;
}

int main()
{
    string infix;
    cout << "\nEnter the infix expression: ";
    cin >> infix;
    infixtopre(infix);
}
