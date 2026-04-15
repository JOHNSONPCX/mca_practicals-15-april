#include <stdio.h>

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++)
        for (int j = 0; j < size - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
}

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++)
        if (arr[i] == target)
            return i;
    return -1;
}

int binarySearch(int arr[], int size, int target) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target)      return mid;
        else if (arr[mid] < target)  low  = mid + 1;
        else                         high = mid - 1;
    }
    return -1;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {64, 25, 12, 78, 34, 47, 3, 90, 11, 55};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Before sorting: ");
    printArray(arr, size);

    int target;
    printf("\nEnter a number to search: ");
    scanf("%d", &target);

    int linResult = linearSearch(arr, size, target);
    printf("Linear Search: %s\n", linResult != -1 ? "Found" : "Not found");
    
    bubbleSort(arr, size);
    printf("After sorting:  ");
    printArray(arr, size);

    int binResult = binarySearch(arr, size, target);
    printf("Binary Search: %s\n", binResult != -1 ? "Found" : "Not found");

    return 0;
}