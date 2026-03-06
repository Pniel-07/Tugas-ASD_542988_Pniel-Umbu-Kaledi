// Compile with:
// g++ -std=c++17 -Wall -Wextra problem3.cpp -o problem3

#include <iostream>
using namespace std;

// O(n)
int linearSearch(int* arr, int n, int target) {
    for (int i = 0; i < n; i++) { [cite: 173]
        if (arr[i] == target) return i; [cite: 172]
    }
    return -1; // Standard "not found" [cite: 172]
}

// O(log n)
int binarySearch(int* arr, int n, int target) {
    int lo = 0;
    int hi = n - 1; [cite: 175]

    while (lo <= hi) { [cite: 175]
        int mid = lo + (hi - lo) / 2; [cite: 176]

        if (arr[mid] == target) return mid; [cite: 174]
        else if (arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1; [cite: 174]
}

// O(n)
int* generateSortedArray(int n) {
    int* arr = new int[n]; [cite: 178]
    for (int i = 0; i < n; i++) {
        arr[i] = 2 * i; // Example: 0, 2, 4, ... [cite: 178]
    }
    return arr; [cite: 178]
}

int main() {
    int sizes[] = {10, 100, 1000}; [cite: 181]

    for (int i = 0; i < 3; i++) {
        int n = sizes[i];
        cout << "\n--- Testing size n = " << n << " ---\n";

        int* arr = generateSortedArray(n);
        int targetExist = arr[n / 2]; [cite: 182]
        int targetNotExist = -5; [cite: 183]

        // Test existing
        int resL = linearSearch(arr, n, targetExist);
        int resB = binarySearch(arr, n, targetExist);
        cout << "Target " << targetExist << " (Exist) -> Linear: " << resL << ", Binary: " << resB;
        if (resL == resB) cout << " [OK]\n"; [cite: 185]

        // Test non-existing
        resL = linearSearch(arr, n, targetNotExist);
        resB = binarySearch(arr, n, targetNotExist);
        cout << "Target " << targetNotExist << " (Not Exist) -> Linear: " << resL << ", Binary: " << resB;
        if (resL == resB) cout << " [OK]\n"; [cite: 185]

        delete[] arr; [cite: 178]
    }
    return 0;
}