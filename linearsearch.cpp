#include <iostream>
using namespace std;

int linearSearchByPosition(int arr[], int totalElements, int key) {
    // Loop through elements (i = index, but we return i+1 for position)
    for(int i = 0; i < totalElements; i++) {
        if(arr[i] == key) {
            return i + 1; // Convert 0-index to 1-based position
        }
    }
    return -1; // Key not found
}

int main() {
    int numElements, searchKey;

    cout << "Enter the number of elements in the array: ";
    cin >> numElements;

    int arr[numElements];
    cout << "Enter " << numElements << " numbers (space-separated): ";
    for(int i = 0; i < numElements; i++) {
        cin >> arr[i];
    }

    // Get the number to search for
    cout << "Enter the number to search: ";
    cin >> searchKey;

    // Call search function (returns 1-based position)
    int position = linearSearchByPosition(arr, numElements, searchKey);

    // Print result (only position, no index mentioned)
    if(position != -1) {
        cout << "Number found at position: " << position << endl;
    } else {
        cout << "Sorry, number not found in the array." << endl;
    }

    return 0;
}
