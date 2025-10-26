#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class CircularLinkedList {
private:
    Node* head;

public:
    CircularLinkedList() {
        head = nullptr;
    }

    void insertNode(int value) {
        Node* newNode = new Node();
        newNode->data = value;

        if (head == nullptr) {
            head = newNode;
            newNode->next = head;
            return;
        }

        Node* current = head;
        while (current->next != head) {
            current = current->next;
        }

        current->next = newNode;
        newNode->next = head;
    }

    void displayList() {
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* current = head;

        do {
            cout << current->data << " ";
            current = current->next;
        } while (current != head);

        cout << head->data << endl;
    }
};

int main() {
    CircularLinkedList list;

    list.insertNode(20);
    list.insertNode(100);
    list.insertNode(40);
    list.insertNode(80);
    list.insertNode(60);

    cout << "Circular Linked List:\n";
    list.displayList();

    return 0;
}
