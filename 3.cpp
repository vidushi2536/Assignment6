#include <iostream>
using namespace std;

struct DoublyNode {
    int data;
    DoublyNode* prev;
    DoublyNode* next;
};

class DoublyLinkedList {
private:
    DoublyNode* head;

public:
    DoublyLinkedList() {
        head = nullptr;
    }

    void insertAtEnd(int value) {
        DoublyNode* newNode = new DoublyNode();
        newNode->data = value;
        newNode->prev = nullptr;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            return;
        }

        DoublyNode* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
        newNode->prev = current;
    }

    int size() {
        int count = 0;
        DoublyNode* current = head;
        while (current != nullptr) {
            count++;
            current = current->next;
        }
        return count;
    }
};

struct CircularNode {
    int data;
    CircularNode* next;
};

class CircularLinkedList {
private:
    CircularNode* head;

public:
    CircularLinkedList() {
        head = nullptr;
    }

    void insertAtEnd(int value) {
        CircularNode* newNode = new CircularNode();
        newNode->data = value;

        if (head == nullptr) {
            head = newNode;
            newNode->next = head;
            return;
        }

        CircularNode* current = head;
        while (current->next != head) {
            current = current->next;
        }

        current->next = newNode;
        newNode->next = head;
    }

    int size() {
        if (head == nullptr)
            return 0;

        int count = 1;
        CircularNode* current = head->next;
        while (current != head) {
            count++;
            current = current->next;
        }
        return count;
    }
};

int main() {
    DoublyLinkedList dList;
    CircularLinkedList cList;

    dList.insertAtEnd(10);
    dList.insertAtEnd(20);
    dList.insertAtEnd(30);

    cList.insertAtEnd(100);
    cList.insertAtEnd(200);
    cList.insertAtEnd(300);
    cList.insertAtEnd(400);

    cout << "Size of Doubly Linked List: " << dList.size() << endl;
    cout << "Size of Circular Linked List: " << cList.size() << endl;

    return 0;
}
