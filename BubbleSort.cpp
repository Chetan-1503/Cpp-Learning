#include<iostream>
using namespace std;

void bubbleSort(int a[], int size) {
    for(int i = 0; i < size - 1; i++) {
        bool isSwap = false;
        for(int j = 0; j < size - i - 1; j++) {
            if(a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                isSwap = true;
            }
        }
        if(!isSwap)
            break;
    }
}

int main()
{
    int arr[] = {1, 5, 9, 30, 18, 65, 27};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "\nUnsorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    bubbleSort(arr, n);

    cout << "\nSorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
