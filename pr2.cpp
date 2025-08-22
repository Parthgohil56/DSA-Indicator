#include <iostream>
using namespace std;

// User Defined Function to compute and print cubes
void printCubes(int* ptr, int size) {
    for (int i = 0; i < size * size; i++) {
        cout << (*(ptr + i)) * (*(ptr + i)) * (*(ptr + i)) << " ";
        if ((i + 1) % size == 0)
            cout << endl;
    }
}

int main() {
    int size;
    cout << "Enter array's size: ";
    cin >> size;

    int arr[10][10];  // Assuming max 10x10 for simplicity

    cout << "\nEnter array elements:\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr[i][j];
        }
    }

    cout << "\nCubes of all elements:\n";
    printCubes(&arr[0][0], size);

    return 0;
}
