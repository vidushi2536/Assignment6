#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* prev;
    Node* next;
};

class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() : head(nullptr) {}

    void insertAtEnd(char value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->prev = nullptr;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
        newNode->prev = current;
    }

    bool isPalindrome() {
        if (head == nullptr) 
            return true;

        Node* left = head;
        Node* right = head;

        while (right->next != nullptr) {
            right = right->next;
        }

        while (left != right && right->next != left) {
            if (left->data != right->data) 
                return false;

            left = left->next;
            right = right->prev;
        }

        return true;
    }
};

int main() {
    DoublyLinkedList list;
    string input;

    cout << "Enter characters to create doubly linked list: ";
    cin >> input;

    for (char ch : input) {
        list.insertAtEnd(ch);
    }

    if (list.isPalindrome()) {
        cout << "The doubly linked list is a palindrome." << endl;
    } else {
        cout << "The doubly linked list is not a palindrome." << endl;
    }

    return 0;
}
/*Enter characters to create doubly linked list: madam
The doubly linked list is a palindrome.*/