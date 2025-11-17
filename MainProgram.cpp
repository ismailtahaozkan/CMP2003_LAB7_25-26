/******************************************************
 CMP2003 – Lab 07
 Stack (Linked List) & Infix → Postfix Conversion

 STUDENT SKELETON FILE
******************************************************/

#include <iostream>
#include <string>
using namespace std;

// =====================
// Node struct
// =====================
struct node {
    char data;
    node* link;
};

// =====================
// Stack class definition
// =====================
class Stack {
public:
    Stack();               // TODO
    ~Stack();              // TODO
    bool isEmptyStack() const;  // TODO
    bool isFullStack() const;   // TODO
    void initializeStack();     // TODO
    void push(const char& newItem); // TODO
    char top() const;            // TODO
    void pop();                  // TODO
    void showStack();            // TODO

private:
    node* stackTop;
};

// ---------- Constructor ----------
Stack::Stack() {
    //TODO
}

// ---------- isFullStack ----------
bool Stack::isFullStack() const {
    // TODO
}

// ============ TODO: Implement the rest ============
// Destructor
Stack::~Stack() {
    // TODO
}

bool Stack::isEmptyStack() const {
    // TODO
}

void Stack::initializeStack() {
    // TODO
}

void Stack::push(const char& newItem) {
    // TODO
}

char Stack::top() const {
    // TODO
}

void Stack::pop() {
    // TODO
}

void Stack::showStack() {
    // TODO
}

// =====================
// precedence function
// =====================
// return precedence level
int prec(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

// return true if op1 should pop before op2
bool shouldPop(char opOnStack, char opIncoming) {
    int p1 = prec(opOnStack);
    int p2 = prec(opIncoming);

    // Unknown operator or '('
    if (opOnStack == '(') return false;

    // If incoming operator has lower precedence → pop
    if (p1 > p2) return true;

    // If same precedence:
    // LEFT associative → pop
    // RIGHT associative → do NOT pop
    if (p1 == p2) {
        // ^ is right associative
        if (opIncoming == '^')
            return false; // do not pop on equal precedence
        else
            return true;  // pop for +, -, *, /, %
    }

    return false;
}



// =====================
// convertToPostfix
// =====================
string convertToPostfix(const string& infx) {
    // TODO: Follow rule (a), (b1), (b2), (b3), (b4), (c)
    Stack s;
    string pfx = "";

    // TODO

    return pfx;
}

// =====================
// Main: For testing
// =====================
#ifndef CATCH_TESTING
int main() {
    cout << "=== CMP2003 – Lab 07: Infix to Postfix Test Suite ===\n\n";

    // Automatic test cases
    string tests[] = {
        "A+B",
        "A+B*C",
        "(A+B)*C",
        "A*(B+C)-D/E",
        "((A+B)*C)-D",
        "A+B*C-D/E+F",
        "A*(B*(C+D))",
        "((A+B)*(C-D))/E",
        "(A+(B*C-(D/E^F)*G)*H)"  // ^ ignored since only + - * /
    };

    int numTests = sizeof(tests)/sizeof(tests[0]);

    for (int i = 0; i < numTests; i++) {
        cout << "Test " << i+1 << ": " << tests[i] << endl;
        cout << "Postfix: " << convertToPostfix(tests[i]) << "\n\n";
    }

    return 0;
}
#endif