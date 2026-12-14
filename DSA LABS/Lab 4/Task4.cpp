#include <iostream>
using namespace std;

struct Node {
    string song;
    Node* next;
};

Node* head = NULL;

void addSong(string name) {
    Node* newNode = new Node;
    newNode->song = name;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    }
    else {
        Node* temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }
}

void playSongs() {
    if (head == NULL) return;

    Node* temp = head;

    for (int i = 0; i < 6; i++) {
        cout << "Playing: " << temp->song << endl;
        temp = temp->next;
    }
}

int main() {
    addSong("Song A");
    addSong("Song B");
    addSong("Song C");

    playSongs();

    return 0;
}