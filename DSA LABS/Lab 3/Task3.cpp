#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<string> fifo;

    fifo.push("Truck 1");
    fifo.push("Truck 2");
    fifo.push("Truck 3");

    cout << "FIFO Order:\n";

    while (!fifo.empty()) {
        cout << fifo.front() << endl;
        fifo.pop();
    }

    // Higher number means higher priority
    priority_queue<pair<int, string>> pq;

    pq.push({1, "Truck 1"});
    pq.push({3, "Truck 2"});
    pq.push({2, "Truck 3"});

    cout << "\nPriority Order:\n";

    while (!pq.empty()) {
        cout << pq.top().second << endl;
        pq.pop();
    }

    return 0;
}