#include<iostream>
using namespace std;

void insertionSort(int a[], int size) {
    for(int i = 1; i < size; i++) {
        int temp = a[i];
        int j = i - 1;
        while(j >= 0 && a[j] > temp) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
    }
}

int main()
{
    int arr[] = {2, 3, 4, 3, 1, 7, 9};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "\nUnsorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    insertionSort(arr, n);

    cout << "\nSorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
