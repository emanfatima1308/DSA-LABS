#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int a[5] = {5, 2, 4, 1, 3};
    int b[5] = {5, 2, 4, 1, 3};
    int c[5] = {5, 2, 4, 1, 3};

    //Insertion Sort
    for(int i = 1; i < 5; i++){
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    //Selection Sort
    for(int i = 0; i < 4; i++){
        int minIndex = i;

        for(int j = i + 1; j < 5; j++){
            if(b[j] < b[minIndex])
                minIndex = j;
        }
        swap(b[i], b[minIndex]);
    }

    //STL Sort
    sort(c, c + 5);

    cout << "insertion Sort: ";
    for (int x : a) cout << x << " ";

    cout << "\nSelection Sort: ";
    for (int x : b) cout << x << " ";

    cout << "\nSTL Sort: ";
    for(int x : c) cout << x << " ";

    return 0;
}