
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        Node* temp = head;

        while (temp->next != head) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }
}

void deleteNode(int value) {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* current = head;
    Node* previous = NULL;

    do {
        if (current->data == value)
            break;

        previous = current;
        current = current->next;

    } while (current != head);

    if (current->data != value) {
        cout << "Element not found.\n";
        return;
    }

    if (current == head && current->next == head) {
        head = NULL;
    } else {
        if (current == head) {
            Node* last = head;

            while (last->next != head) {
                last = last->next;
            }

            head = head->next;
            last->next = head;
        } else {
            previous->next = current->next;
        }
    }

    delete current;
}

void display() {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;

    cout << "Circular Linked List: ";

    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "(Back to Head)\n";
}

int main() {
    insertNode(10);
    insertNode(20);
    insertNode(30);

    cout << "After insertion:\n";
    display();

    deleteNode(20);

    cout << "After deletion:\n";
    display();

    return 0;
}
