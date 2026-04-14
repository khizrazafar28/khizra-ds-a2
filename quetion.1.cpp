#include <iostream>
using namespace std;

class SNode {
public:
    int value;
    SNode* link;

    SNode(int x) {
        value = x;
        link = NULL;
    }
};

class MyStack {
private:
    SNode* headPtr;

public:
    MyStack() {
        headPtr = NULL;
    }

    bool emptyCheck() {
        return headPtr == NULL;
    }

    void insertTop(int x) {
        SNode* fresh = new SNode(x);
        fresh->link = headPtr;
        headPtr = fresh;
        cout << "Inserted " << x << " at top of stack.\n";
    }

    void removeTop() {
        if (emptyCheck()) {
            cout << "Cannot remove! Stack is already empty.\n";
            return;
        }

        SNode* temp = headPtr;
        cout << "Removed " << headPtr->value << " from stack.\n";
        headPtr = headPtr->link;
        delete temp;
    }

    void topElement() {
        if (emptyCheck()) {
            cout << "No element available! Stack is empty.\n";
            return;
        }
        cout << "Top element is: " << headPtr->value << endl;
    }

    void showStack() {
        if (emptyCheck()) {
            cout << "Stack has no elements.\n";
            return;
        }

        cout << "Current Stack: ";
        SNode* ptr = headPtr;
        while (ptr != NULL) {
            cout << ptr->value << " ";
            ptr = ptr->link;
        }
        cout << endl;
    }

    ~MyStack() {
        while (!emptyCheck()) {
            removeTop();
        }
    }
};

int main() {
    MyStack st;
    int option, num;

    do {
        cout << "\n==== STACK CONTROL PANEL ====\n";
        cout << "1. Insert (Push)\n";
        cout << "2. Delete (Pop)\n";
        cout << "3. View Top (Peek)\n";
        cout << "4. Check Empty\n";
        cout << "5. Print Stack\n";
        cout << "6. Quit\n";
        cout << "Choose option: ";
        cin >> option;

        switch (option) {
        case 1:
            cout << "Enter number: ";
            cin >> num;
            st.insertTop(num);
            st.showStack();
            break;

        case 2:
            st.removeTop();
            st.showStack();
            break;

        case 3:
            st.topElement();
            break;

        case 4:
            if (st.emptyCheck())
                cout << "Stack is empty right now.\n";
            else
                cout << "Stack contains some values.\n";
            break;

        case 5:
            st.showStack();
            break;

        case 6:
            cout << "Program finished.\n";
            break;

        default:
            cout << "Wrong choice! Try again.\n";
        }

    } while (option != 6);

    return 0;
}