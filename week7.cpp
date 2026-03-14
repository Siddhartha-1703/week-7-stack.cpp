#include <iostream>
using namespace std;
#define MAX 5
class Stack {
    int st[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isEmpty() {
        return (top == -1);
    }

    bool isFull() {
        return (top == MAX - 1);
    }

    void push(int x) {
        if (isFull()) {
            cout << "Stack Overflow\n";
        }
        else {
            top++;
            st[top] = x;
            cout << x << " pushed into stack\n";
        }
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow\n";
        }
        else {
            cout << st[top] << " popped from stack\n";
            top--;
        }
    }

    void peek() {
        if (isEmpty()) {
            cout << "Stack is Empty\n";
        }
        else {
            cout << "Top element is: " << st[top] << endl;
        }
    }
};

int main() {
    Stack s;
    int choice, value;

    while (true) {
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Check if Empty\n";
        cout << "5. Check if Full\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty())
                cout << "Stack is Empty\n";
            else
                cout << "Stack is not Empty\n";
            break;

        case 5:
            if (s.isFull())
                cout << "Stack is Full\n";
            else
                cout << "Stack is not Full\n";
            break;

        case 6:
            exit(0);

        default:
            cout << "Invalid Choice\n";
        }
    }
 return 0;
}
