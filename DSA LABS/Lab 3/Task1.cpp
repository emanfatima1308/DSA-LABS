#include<iostream>
using namespace std;

int q[5];
int front = -1, rear = -1;
int size = 5;

void enqueue(int value){
    if ((rear + 1) % size == front){
        cout << "Queue is Full\n";
        return;
    }

    if(front == -1){
        front = 0;
    }

    rear = (rear + 1) % size;
    q[rear] = value;
}

void dequeue(){
    if (front == -1){
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Deleted: " << q[front] << endl;

    if (front == rear){
        front = rear = -1;
    }
    else{
        front = (front + 1) % size;
    }
}

void display(){
    if(front == -1){
        cout << "Empty Queue\n";
        return;
    }

    int i = front;

    while (true)
    {
        cout << q[i] << " ";

        if(i == rear)
            break;

        i = (i + 1) % size;
    }

    cout << endl;
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    cout << "Circular Queue: ";
    display();

    dequeue();

    cout << "After Deletion: ";
    display();

    return 0;
}