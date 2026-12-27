#include<iostream>
using namespace std;

void selectionSort(int a[], int size) {
    for(int i = 0; i < size; i++) {
        int smallest = i;
        for(int j = i + 1; j < size; j++) {
            if(a[smallest] > a[j]){
                 smallest = j;
            }
        }
        swap(a[smallest], a[i]);
    }
}

int main()
{
    int arr[] = {20, 57, 88, 39, 17, 64, 75};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "\nUnsorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    selectionSort(arr, n);

    cout << "\nSorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
