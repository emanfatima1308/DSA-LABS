#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* top = NULL;

void push(int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void pop(){
    if(top == NULL){
        cout << "Stack Underflow\n";
        return;
    }

    Node* temp = top;
    cout << "Deleted: " << temp->data << endl;
    top = top->next;
    delete temp;
}

void display(){
    Node* temp = top;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main(){
    push(10);
    push(20);
    push(30);

    cout << "Linked Stack: ";
    display();

    pop();

    cout << "After Pop: ";
    display();

    return 0;
}