// Program to search for a given element in an array

#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[100];
    int searchValue;
    int position = -1;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    cin >> searchValue;

    // Check each array element one by one
    for (int i = 0; i < n; i++) {
        if (arr[i] == searchValue) {
            position = i;
            break;
        }
    }

    if (position != -1) {
        cout << "Element found at position " << position + 1 << endl;
    } else {
        cout << "Element not found in the array." << endl;
    }

    return 0;
}
