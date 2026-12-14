#include<iostream>
using namespace std;

void insertionSort(int a[], int n){
    int comparisons = 0;

    for (int i =1; i < n; i++){
        int key = a[i];
        int j = i - 1;

        while (j >= 0)
        {
            comparisons++;

            if(a[j] > key){
                a[j + 1]= a[j];
                j--;
            }
            else{
                break;
            }
        }

        a[j + 1] = key;
    }

    cout << "Comparisons: "<<comparisons << endl;
}

int main(){
    int sorted[] = {1, 2, 3, 4, 5};
    int reverse[] = {5, 4, 3, 2, 1};
    int random[] = {3, 1, 5, 2, 4};

    cout << "Sorted Array: ";
    insertionSort(sorted, 5);

    cout << "Reverse Array: ";
    insertionSort(reverse, 5);

    cout << "Random Array: ";
    insertionSort(random, 5);

    return 0;
}