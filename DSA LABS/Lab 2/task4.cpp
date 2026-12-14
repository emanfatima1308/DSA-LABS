#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<string> undoStack;
    string text = " ";

    undoStack.push(text);

    text += "Hello ";
    undoStack.push(text);

    text += "World";
    undoStack.push(text);

    cout << "Current Text: " << text << endl;

    undoStack.pop();
    text = undoStack.top();

    cout << "After Undo: "<< text << endl;

    return 0;
}