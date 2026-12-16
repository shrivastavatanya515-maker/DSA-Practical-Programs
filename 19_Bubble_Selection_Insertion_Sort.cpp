
#include <iostream>
using namespace std;

void bubbleSort(int a[], int n) {
    int count = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            count++;

            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }

    cout << "Bubble Sort Comparisons: " << count << endl;
}

void selectionSort(int a[], int n) {
    int count = 0;

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            count++;

            if (a[j] < a[minIndex]) {
                minIndex = j;
            }
        }

        swap(a[i], a[minIndex]);
    }

    cout << "Selection Sort Comparisons: " << count << endl;
}

void insertionSort(int a[], int n) {
    int count = 0;

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0) {
            count++;

            if (a[j] > key) {
                a[j + 1] = a[j];
                j--;
            } else {
                break;
            }
        }

        a[j + 1] = key;
    }

    cout << "Insertion Sort Comparisons: " << count << endl;
}

int main() {
    int arr1[] = {5, 2, 4, 1, 3};
    int arr2[] = {5, 2, 4, 1, 3};
    int arr3[] = {5, 2, 4, 1, 3};

    int n = 5;

    bubbleSort(arr1, n);
    selectionSort(arr2, n);
    insertionSort(arr3, n);

    cout << "\nSorted Array: ";

    for (int i = 0; i < n; i++) {
        cout << arr1[i] << " ";
    }

    return 0;
}
