#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;
    
    // Generate the spiral pattern with numbers
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            // Calculate which layer we're in
            int layer = i;
            if (j < layer) layer = j;
            if (N - 1 - i < layer) layer = N - 1 - i;
            if (N - 1 - j < layer) layer = N - 1 - j;
            
            int startNum = N * N;
            
            // Subtract numbers from outer layers
            for (int l = 0; l < layer; l++) {
                startNum -= 4 * (N - 2 * l - 1);
            }
            
            int size = N - 2 * layer;
            int num;
            
            if (i == layer) {
                // Top row of current layer (left to right)
                num = startNum - (j - layer);
            } else if (j == N - 1 - layer) {
                // Right column of current layer (top to bottom)
                num = startNum - (size - 1) - (i - layer);
            } else if (i == N - 1 - layer) {
                // Bottom row of current layer (right to left)
                num = startNum - 2 * (size - 1) - ((N - 1 - layer) - j);
            } else {
                // Left column of current layer (bottom to top)
                num = startNum - 3 * (size - 1) - ((N - 1 - layer) - i);
            }
            
            cout << setw(2) << num << " ";
        }
        cout << endl;
    }
    
    return 0;
}