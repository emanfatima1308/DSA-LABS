#include <iostream>
#include <cstdlib>
using namespace std;

int partition(int a[], int low, int high, int pivotIndex) {
    swap(a[pivotIndex], a[high]);

    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]);
    return i + 1;
}

int medianIndex(int a[], int low, int high) {
    int mid = (low + high) / 2;

    if (a[low] > a[mid]) swap(a[low], a[mid]);
    if (a[mid] > a[high]) swap(a[mid], a[high]);
    if (a[low] > a[mid]) swap(a[low], a[mid]);

    return mid;
}

void quickSort(int a[], int low, int high, int choice) {
    if (low >= high) return;

    int p;

    if (choice == 1)
        p = low;
    else if (choice == 2)
        p = low + rand() % (high - low + 1);
    else
        p = medianIndex(a, low, high);

    int pi = partition(a, low, high, p);

    quickSort(a, low, pi - 1, choice);
    quickSort(a, pi + 1, high, choice);
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {1, 2, 3, 4, 5};
    int c[5] = {1, 2, 3, 4, 5};

    quickSort(a, 0, 4, 1);
    quickSort(b, 0, 4, 2);
    quickSort(c, 0, 4, 3);

    cout << "First Pivot: ";
    for (int x : a) cout << x << " ";

    cout << "\nRandom Pivot: ";
    for (int x : b) cout << x << " ";

    cout << "\nMedian Pivot: ";
    for (int x : c) cout << x << " ";

    return 0;
}