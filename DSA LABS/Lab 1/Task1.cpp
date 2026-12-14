#include<iostream>
using namespace std;

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    int key, found = -1;

    cout << "Enter number to search: ";
    cin >> key;

    //Linear Search
    for(int i = 0; i < 5; i++){
        if(arr[i] == key){
            found = i;
            break;
        }
    }

    if(found != -1){
        cout << "Linear Search: Found at index "<< found << endl;
    }
    else{
        cout << "Linear Search: Not Found" << endl;
    }

    //Binary Search
    int low = 0, high = 4, mid;
    found = -1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key){
            found = mid;
            break;
        }
        else if(arr[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    if (found != -1){
        cout << "Binary Search: Found at index " << found;
    }
    else{
        cout << "Binary Search: Not Found";
    }

    return 0;
}