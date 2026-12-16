
#include <iostream>
using namespace std;

// Merge Sort
void merge(int arr[], int left, int mid, int right) {
    int temp[100];
    int i = left, j = mid + 1, k = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    while (i <= mid)
        temp[k++] = arr[i++];

    while (j <= right)
        temp[k++] = arr[j++];

    for (int x = 0; x < k; x++)
        arr[left + x] = temp[x];
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;

        cout << "Merge Sort: Dividing "
             << left << " to " << right << endl;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }
}

// Quick Sort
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

    cout << "Pivot: " << pivot
         << ", Partition Index: " << i + 1 << endl;

    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void display(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
}

int main() {
    int arr1[] = {5, 2, 4, 1, 3};
    int arr2[] = {5, 2, 4, 1, 3};

    int n = 5;

    cout << "Merge Sort Steps:\n";
    mergeSort(arr1, 0, n - 1);

    cout << "Sorted Array using Merge Sort: ";
    display(arr1, n);

    cout << "\nQuick Sort Steps:\n";
    quickSort(arr2, 0, n - 1);

    cout << "Sorted Array using Quick Sort: ";
    display(arr2, n);

    return 0;
}
