#include <iostream>
using namespace std;

/* -------------------- QUESTION 1 : BINARY SEARCH -------------------- */
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

/* -------------------- QUESTION 2 : MERGE SORT -------------------- */
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    int i = 0, j = 0, k = l;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

/* -------------------- QUESTION 3 : QUICK SORT -------------------- */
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

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

/* -------------------- QUESTION 4 : MAXIMUM SUBARRAY SUM -------------------- */
int maxSubArraySum(int arr[], int n) {
    int maxSum = arr[0];
    int currSum = arr[0];

    for (int i = 1; i < n; i++) {
        currSum = max(arr[i], currSum + arr[i]);
        maxSum = max(maxSum, currSum);
    }
    return maxSum;
}

/* -------------------- MAIN FUNCTION -------------------- */
int main() {

    /* Q1: Binary Search */
    int arr1[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int key = 23;

    int result = binarySearch(arr1, n1, key);
    if (result != -1)
        cout << "Binary Search: Element found at index " << result << endl;
    else
        cout << "Binary Search: Element not found" << endl;

    /* Q2: Merge Sort */
    int arr2[] = {12, 11, 13, 5, 6, 7};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    mergeSort(arr2, 0, n2 - 1);
    cout << "Merge Sort (Array 1): ";
    for (int i = 0; i < n2; i++)
        cout << arr2[i] << " ";
    cout << endl;

    int arr3[] = {38, 27, 43, 3, 9, 82, 10};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);

    mergeSort(arr3, 0, n3 - 1);
    cout << "Merge Sort (Array 2): ";
    for (int i = 0; i < n3; i++)
        cout << arr3[i] << " ";
    cout << endl;

    /* Q3: Quick Sort */
    int arr4[] = {4, 2, 6, 9, 2};
    int n4 = sizeof(arr4) / sizeof(arr4[0]);

    quickSort(arr4, 0, n4 - 1);
    cout << "Quick Sort: ";
    for (int i = 0; i < n4; i++)
        cout << arr4[i] << " ";
    cout << endl;

    /* Q4: Maximum Subarray Sum */
    int arr5[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n5 = sizeof(arr5) / sizeof(arr5[0]);

    cout << "Maximum Subarray Sum: " << maxSubArraySum(arr5, n5) << endl;

    return 0;
}