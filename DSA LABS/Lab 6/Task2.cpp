#include <iostream>
using namespace std;

int table[10];

void insert(int value) {
    int index = value % 10;

    while (table[index] != -1) {
        index = (index + 1) % 10;
    }

    table[index] = value;
}

int main() {
    for (int i = 0; i < 10; i++)
        table[i] = -1;

    insert(10);
    insert(20);
    insert(30);
    insert(15);
    insert(25);

    cout << "Linear Probing:\n";

    for (int i = 0; i < 10; i++)
        cout << i << " : " << table[i] << endl;

    return 0;
}