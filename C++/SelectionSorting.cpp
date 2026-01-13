#include <iostream>
using namespace std;

int main() {
    int arr[6] = {5, 2, 8, 1, 3, 7};
    int n = 6;

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // find smaller element
            }
        }
        swap(arr[i], arr[minIndex]); // put smallest at front
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
}
