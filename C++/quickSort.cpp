#include <iostream>
using namespace std;

void quickSort(int arr[], int left, int right) {
    int i = left;
    int j = right;
    int pivot = arr[left];   

    while (i <= j) {
        while (arr[i] < pivot) 
        i++;    
        while (arr[j] > pivot) 
        j--;    

        if (i <= j) {        
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }


    if (left < j) quickSort(arr, left, j);
    if (i < right) quickSort(arr, i, right);
}

int main() {
    int arr[] = {9, 5, 1, 4, 3};
    int n = 5;

    quickSort(arr, 0, n - 1);

    cout << "Sorted: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
}
