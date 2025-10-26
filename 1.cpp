#include <iostream>
using namespace std;

// -------------------- CIRCULAR LINKED LIST --------------------
struct CircularNode {
    int data;
    CircularNode* next;
};

class CircularLinkedList {
private:
    CircularNode* head;

public:
    CircularLinkedList() : head(nullptr) {}

    void insertAtBeginning(int value) {
        CircularNode* newNode = new CircularNode();
        newNode->data = value;

        if (head == nullptr) {
            head = newNode;
            newNode->next = head;
        } else {
            CircularNode* temp = head;
            while (temp->next != head)
                temp = temp->next;

            temp->next = newNode;
            newNode->next = head;
            head = newNode;
        }
    }

    void insertAtEnd(int value) {
        CircularNode* newNode = new CircularNode();
        newNode->data = value;

        if (head == nullptr) {
            head = newNode;
            newNode->next = head;
            return;
        }

        CircularNode* temp = head;
        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }

    void insertAfter(int key, int value) {
        if (head == nullptr) return;

        CircularNode* temp = head;
        do {
            if (temp->data == key) {
                CircularNode* newNode = new CircularNode();
                newNode->data = value;
                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }
            temp = temp->next;
        } while (temp != head);

        cout << "Key not found." << endl;
    }

    void deleteNode(int key) {
        if (head == nullptr) return;

        CircularNode *current = head, *previous = nullptr;

        while (current->data != key) {
            if (current->next == head) {
                cout << "Node not found." << endl;
                return;
            }
            previous = current;
            current = current->next;
        }

        if (current == head && current->next == head) {
            head = nullptr;
        } else if (current == head) {
            previous = head;
            while (previous->next != head)
                previous = previous->next;

            previous->next = head->next;
            head = head->next;
        } else {
            previous->next = current->next;
        }
        delete current;
    }

    void searchNode(int key) {
        if (head == nullptr) {
            cout << "List is empty." << endl;
            return;
        }

        CircularNode* temp = head;
        int position = 1;

        do {
            if (temp->data == key) {
                cout << "Node found at position " << position << "." << endl;
                return;
            }
            temp = temp->next;
            position++;
        } while (temp != head);

        cout << "Node not found." << endl;
    }

    void displayList() {
        if (head == nullptr) {
            cout << "List is empty." << endl;
            return;
        }

        CircularNode* temp = head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
};

// -------------------- DOUBLY LINKED LIST --------------------
struct DoublyNode {
    int data;
    DoublyNode *prev, *next;
};

class DoublyLinkedList {
private:
    DoublyNode* head;

public:
    DoublyLinkedList() : head(nullptr) {}

    void insertAtBeginning(int value) {
        DoublyNode* newNode = new DoublyNode();
        newNode->data = value;
        newNode->prev = nullptr;
        newNode->next = head;

        if (head != nullptr)
            head->prev = newNode;

        head = newNode;
    }

    void insertAtEnd(int value) {
        DoublyNode* newNode = new DoublyNode();
        newNode->data = value;
        newNode->next = nullptr;

        if (head == nullptr) {
            newNode->prev = nullptr;
            head = newNode;
            return;
        }

        DoublyNode* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;

        temp->next = newNode;
        newNode->prev = temp;
    }

    void insertAfter(int key, int value) {
        DoublyNode* temp = head;

        while (temp && temp->data != key)
            temp = temp->next;

        if (!temp) {
            cout << "Key not found." << endl;
            return;
        }

        DoublyNode* newNode = new DoublyNode();
        newNode->data = value;
        newNode->next = temp->next;
        newNode->prev = temp;

        if (temp->next)
            temp->next->prev = newNode;

        temp->next = newNode;
    }

    void deleteNode(int key) {
        DoublyNode* temp = head;

        while (temp && temp->data != key)
            temp = temp->next;

        if (!temp) {
            cout << "Node not found." << endl;
            return;
        }

        if (temp->prev)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next)
            temp->next->prev = temp->prev;

        delete temp;
    }

    void searchNode(int key) {
        DoublyNode* temp = head;
        int position = 1;

        while (temp) {
            if (temp->data == key) {
                cout << "Node found at position " << position << "." << endl;
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << "Node not found." << endl;
    }

    void displayList() {
        if (!head) {
            cout << "List is empty." << endl;
            return;
        }

        DoublyNode* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

// -------------------- MAIN MENU --------------------
int main() {
    CircularLinkedList circularList;
    DoublyLinkedList doublyList;

    int mainChoice, operation, value, key;

    do {
        cout << "\nSelect List Type:\n";
        cout << "1. Circular Linked List\n";
        cout << "2. Doubly Linked List\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> mainChoice;

        if (mainChoice == 0) break;

        do {
            cout << "\nOperations Menu:\n";
            cout << "1. Insert at Beginning\n";
            cout << "2. Insert at End\n";
            cout << "3. Insert After Node\n";
            cout << "4. Delete Node\n";
            cout << "5. Search Node\n";
            cout << "6. Display List\n";
            cout << "0. Back to Main Menu\n";
            cout << "Enter choice: ";
            cin >> operation;

            if (operation == 0) break;

            cout << endl;

            switch (operation) {
                case 1:
                    cout << "Enter value: ";
                    cin >> value;
                    (mainChoice == 1) ? circularList.insertAtBeginning(value)
                                      : doublyList.insertAtBeginning(value);
                    break;

                case 2:
                    cout << "Enter value: ";
                    cin >> value;
                    (mainChoice == 1) ? circularList.insertAtEnd(value)
                                      : doublyList.insertAtEnd(value);
                    break;

                case 3:
                    cout << "Enter key to insert after: ";
                    cin >> key;
                    cout << "Enter new value: ";
                    cin >> value;
                    (mainChoice == 1) ? circularList.insertAfter(key, value)
                                      : doublyList.insertAfter(key, value);
                    break;

                case 4:
                    cout << "Enter node value to delete: ";
                    cin >> key;
                    (mainChoice == 1) ? circularList.deleteNode(key)
                                      : doublyList.deleteNode(key);
                    break;

                case 5:
                    cout << "Enter value to search: ";
                    cin >> key;
                    (mainChoice == 1) ? circularList.searchNode(key)
                                      : doublyList.searchNode(key);
                    break;

                case 6:
                    (mainChoice == 1) ? circularList.displayList()
                                      : doublyList.displayList();
                    break;

                default:
                    cout << "Invalid choice." << endl;
            }
        } while (operation != 0);
    } while (mainChoice != 0);

    cout << "\nProgram terminated.\n";
    return 0;
}
