#include <iostream>
using namespace std;

int main() {
    int arr[7] = {1, 2, 3, 4, 5, 6, 7}, i, n, key, mid, start, end;
    n = sizeof(arr) / sizeof(arr[0]);
    start = 0;
    end = n - 1;

    cout << "Enter your keyword: ";
    cin >> key;

    for (i = 0; i < n; i++) {
        mid = (start + end) / 2;

        if (key == arr[mid]) {
            cout << "Key found at index = " << mid;
            break;
        }
        else if (key > arr[mid]) {  
            start = mid + 1;        
            end = n - 1;            
        }
        else if (key < arr[mid]) {  
            end = mid - 1;          
            start = 0;              
        }

        if (start > end) {
            cout << "Not found";
            break;
        }
    }

    return 0;
}
