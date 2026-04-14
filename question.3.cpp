#include <iostream>
using namespace std;

class CircularLine {
private:
    int* dataArr;
    int first;
    int last;
    int maxSize;

public:
    CircularLine(int n) {
        maxSize = n;
        dataArr = new int[maxSize];
        first = -1;
        last = -1;
    }

    bool checkEmpty() {
        return first == -1;
    }

    bool checkFull() {
        return (last + 1) % maxSize == first;
    }

    void insertValue(int x) {
        if (checkFull()) {
            cout << "Insertion failed! Circular Queue is full.\n";
            return;
        }

        if (checkEmpty()) {
            first = last = 0;
        }
        else {
            last = (last + 1) % maxSize;
        }

        dataArr[last] = x;
        cout << x << " inserted successfully.\n";
    }

    void deleteValue() {
        if (checkEmpty()) {
            cout << "Deletion failed! Circular Queue is empty.\n";
            return;
        }

        cout << dataArr[first] << " removed successfully.\n";

        if (first == last) {
            first = last = -1;
        }
        else {
            first = (first + 1) % maxSize;
        }
    }

    void showFirst() {
        if (checkEmpty()) {
            cout << "Queue is empty! No front value.\n";
            return;
        }

        cout << "Front element is: " << dataArr[first] << endl;
    }

    void showQueue() {
        if (checkEmpty()) {
            cout << "Circular Queue has no elements.\n";
            return;
        }

        cout << "Circular Queue: ";
        int i = first;
        while (true) {
            cout << dataArr[i] << " ";
            if (i == last)
                break;
            i = (i + 1) % maxSize;
        }
        cout << endl;
    }

    ~CircularLine() {
        delete[] dataArr;
    }
};

int main() {
    int size;
    cout << "Enter Circular Queue size: ";
    cin >> size;

    CircularLine cq(size);
    int option, num;

    do {
        cout << "\n==== CIRCULAR QUEUE CONTROL PANEL ====\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
        cout << "3. View Front\n";
        cout << "4. Check Full\n";
        cout << "5. Check Empty\n";
        cout << "6. Print Queue\n";
        cout << "7. Quit\n";
        cout << "Choose option: ";
        cin >> option;

        switch (option) {
        case 1:
            cout << "Enter number: ";
            cin >> num;
            cq.insertValue(num);
            cq.showQueue();
            break;

        case 2:
            cq.deleteValue();
            cq.showQueue();
            break;

        case 3:
            cq.showFirst();
            break;

        case 4:
            if (cq.checkFull())
                cout << "Circular Queue is full now.\n";
            else
                cout << "Circular Queue still has space.\n";
            break;

        case 5:
            if (cq.checkEmpty())
                cout << "Circular Queue is empty now.\n";
            else
                cout << "Circular Queue has elements.\n";
            break;

        case 6:
            cq.showQueue();
            break;

        case 7:
            cout << "Program finished.\n";
            break;

        default:
            cout << "Wrong choice! Try again.\n";
        }

    } while (option != 7);

    return 0;
}