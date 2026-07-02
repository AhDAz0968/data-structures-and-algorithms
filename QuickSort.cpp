#include <iostream>
using namespace std;

// Partition Function
int partition(int arr[], int low, int high) {

    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (arr[j] < pivot) {

            i++;

            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

// Quick Sort (Recursive)
void quickSort(int arr[], int low, int high) {

    if (low < high) {

        int pivotIndex =
            partition(arr, low, high);

        quickSort(arr, low, pivotIndex - 1);

        quickSort(arr, pivotIndex + 1, high);
    }
}

int main() {

    int arr[] = {50, 30, 70, 10, 90, 40, 80};

    int size = sizeof(arr) / sizeof(arr[0]);

    quickSort(arr, 0, size - 1);

    cout << "Sorted Array:\n";

    for (int i = 0; i < size; i++) {

        cout << arr[i] << " ";
    }

    return 0;
}