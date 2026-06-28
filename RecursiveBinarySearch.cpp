#include <iostream>
using namespace std;

int binarySearch(int arr[], int left, int right, int target){
    if(left > right){
        return -1;
    }

    int mid = (left + right)/2;
    
    //found
    if(arr[mid] == target){
        return mid;
    }

    //search left half
    if( target < arr[mid]){
        return binarySearch(arr, left, mid - 1, target);
    }

    //search right half
    return binarySearch(arr, mid + 1, right, target);
}

int main() {

    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    int target;

    cout << "Enter number to search: ";
    cin >> target;

    int result = binarySearch(arr, 0, size - 1, target);

    if (result != -1)
        cout << target << " found at index " << result << endl;
    else
        cout << target << " not found." << endl;

    return 0;
}