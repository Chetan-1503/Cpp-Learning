#include<iostream>
using namespace std;

void merge(int a[], int start, int mid, int end) {
    int i = start;
    int j = mid + 1;
    int k = start;
    int temp[100];

    while(i <= mid && j <= end) {
        if(a[i] < a[j]) {
            temp[k] = a[i];
            i++;
        }
        else {
            temp[k] = a[j];
            j++;
        }
        k++;
    }

    while(i <= mid) {
        temp[k] = a[i];
        i++;
        k++;
    }

    while(j <= end) {
        temp[k] = a[j];
        j++;
        k++;
    }

    for(int i = start; i <= end; i++) {
        a[i] = temp[i];
    }
}

void mergeSort(int a[],int start, int end) {
    if(start < end) {
        int mid = (start + end) / 2;

        mergeSort(a, start, mid);
        mergeSort(a, mid + 1, end);

        merge(a, start, mid,end);
    }
}

int main()
{
    int arr[] = {20, 25, 38, 43, 51, 66, 74};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "\nUnsorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    mergeSort(arr, 0, n - 1);

    cout << "\nSorted Array = ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
