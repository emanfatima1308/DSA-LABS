#include<iostream>
using namespace std;

int arr[5];
int top = -1;

//Array Stack
void push(int value){
    if(top == 4){
        cout << "Stack Overflow\n";
        return;
    }
    arr[++top] = value;
}

void pop(){
    if(top == -1){
        cout << "Stack Underflow\n";
        return;
    }
    cout << "Deleted: " << arr[top--] << endl;
}

void display(){
    for(int i = top; i >= 0; i--){
        cout << arr[i] <<" ";
    }
    cout << endl;
}

int main(){
    push(10);
    push(20);
    push(30);

    cout << "Array Stack: ";
    display();

    pop();

    cout << "After Pop: ";
    display();

    return 0;
}