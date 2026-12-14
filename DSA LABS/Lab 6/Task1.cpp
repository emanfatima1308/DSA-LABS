#include <iostream>
#include <list>
using namespace std;

int table[5];

list<int> chain[5];

int main() {
    int values[5] = {10, 15, 20, 25, 30};

    for (int i = 0; i < 5; i++) {
        int index = values[i] % 5;
        chain[index].push_back(values[i]);
    }

    cout << "Separate Chaining:\n";

    for (int i = 0; i < 5; i++) {
        cout << i << ": ";

        for (int x : chain[i])
            cout << x << " -> ";

        cout << "NULL\n";
    }

    return 0;
}