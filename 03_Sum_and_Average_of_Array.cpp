// Program to calculate the sum and average of array elements

#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[100];
    int sum = 0;
    double average;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    average = (double)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
