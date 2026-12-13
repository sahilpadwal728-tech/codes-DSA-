
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Node structure
struct Node {
    char data;
    Node* next;
};

// Stack ADT using Singly Linked List
class Stack {
    Node* top;

public:
    Stack() {
        top = NULL;
    }

    // Push operation
    void push(char value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    // Pop operation
    char pop() {
        if (isEmpty()) {
            return '\0';
        }

        Node* temp = top;
        char value = temp->data;
        top = top->next;
        delete temp;
        return value;
    }

    // Peek operation
    char peek() {
        if (isEmpty()) {
            return '\0';
        }
        return top->data;
    }

    // Check whether stack is empty
    bool isEmpty() {
        return top == NULL;
    }

    // Stack destructor
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
};

// Operator precedence
int precedence(char op) {
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    return 0;
}

// Infix to Postfix conversion
string infixToPostfix(string infix) {
    Stack s;
    string postfix = "";

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isspace(ch))
            continue;

        // Operand
        if (isalnum(ch)) {
            postfix += ch;
        }

        // Opening bracket
        else if (ch == '(') {
            s.push(ch);
        }

        // Closing bracket
        else if (ch == ')') {
            while (!s.isEmpty() && s.peek() != '(') {
                postfix += s.pop();
            }
            if (s.isEmpty())
                return "Invalid Expression";
            s.pop();
        }

        // Operator
        else {
            while (!s.isEmpty() && s.peek() != '(' &&
                   (precedence(s.peek()) > precedence(ch) ||
                   (precedence(s.peek()) == precedence(ch) &&
                    ch != '^'))) {
                postfix += s.pop();
            }
            s.push(ch);
        }
    }

    while (!s.isEmpty()) {
        if (s.peek() == '(')
            return "Invalid Expression";
        postfix += s.pop();
    }

    return postfix;
}

// Main function
int main() {
    string infix;

    cout << "Enter Infix Expression: ";
    getline(cin, infix);

    cout << "Postfix Expression: "
         << infixToPostfix(infix) << endl;

    return 0;
}
