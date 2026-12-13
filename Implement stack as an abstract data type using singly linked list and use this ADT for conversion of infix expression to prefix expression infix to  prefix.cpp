
#include <iostream>
#include <string>
#include <algorithm>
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

    void push(char value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    char pop() {
        if (isEmpty())
            return '\0';

        Node* temp = top;
        char value = temp->data;
        top = top->next;
        delete temp;
        return value;
    }

    char peek() {
        if (isEmpty())
            return '\0';
        return top->data;
    }

    bool isEmpty() {
        return top == NULL;
    }

    ~Stack() {
        while (!isEmpty())
            pop();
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

// Check operators
bool isOperator(char ch) {
    return ch == '+' || ch == '-' ||
           ch == '*' || ch == '/' || ch == '^';
}

// Infix to Prefix conversion
string infixToPrefix(string infix) {
    Stack s;
    string result = "";

    reverse(infix.begin(), infix.end());

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isspace(ch))
            continue;

        if (isalnum(ch)) {
            result += ch;
        }
        else if (ch == ')') {
            s.push(ch);
        }
        else if (ch == '(') {
            while (!s.isEmpty() && s.peek() != ')')
                result += s.pop();

            if (s.isEmpty())
                return "Invalid Expression";

            s.pop();
        }
        else if (isOperator(ch)) {
            while (!s.isEmpty() && s.peek() != ')' &&
                  (precedence(s.peek()) > precedence(ch) ||
                  (precedence(s.peek()) == precedence(ch) &&
                   ch == '^'))) {
                result += s.pop();
            }
            s.push(ch);
        }
        else {
            return "Invalid Expression";
        }
    }

    while (!s.isEmpty()) {
        if (s.peek() == ')')
            return "Invalid Expression";

        result += s.pop();
    }

    reverse(result.begin(), result.end());

    return result;
}

int main() {
    string infix;

    cout << "Enter Infix Expression: ";
    getline(cin, infix);

    cout << "Prefix Expression: "
         << infixToPrefix(infix) << endl;

    return 0;
}
