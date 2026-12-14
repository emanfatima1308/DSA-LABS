#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insert(Node*& head, int value) {
    Node* n = new Node{value, NULL};

    if (head == NULL) {
        head = n;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = n;
}

Node* mergeLists(Node* a, Node* b) {
    Node* result = NULL;

    while (a != NULL && b != NULL) {
        if (a->data < b->data) {
            insert(result, a->data);
            a = a->next;
        }
        else {
            insert(result, b->data);
            b = b->next;
        }
    }

    while (a != NULL) {
        insert(result, a->data);
        a = a->next;
    }

    while (b != NULL) {
        insert(result, b->data);
        b = b->next;
    }

    return result;
}

void display(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    Node* a = NULL;
    Node* b = NULL;

    insert(a, 10);
    insert(a, 30);
    insert(a, 50);

    insert(b, 20);
    insert(b, 40);
    insert(b, 60);

    Node* result = mergeLists(a, b);

    cout << "Merged List: ";
    display(result);

    return 0;
}