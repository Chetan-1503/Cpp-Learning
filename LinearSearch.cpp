#include<iostream>
using namespace std;

int linearSearch(int arr[], int size, int k) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == k) {
            return i;
        }
    }
    return -1;
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter " << n << " elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int key;
    cout << "Enter the element to search: ";
    cin >> key;

    int result = linearSearch(a, n, key);

    if(result >= 0) {
        cout << "Element is present at index = " << result << endl;
    }
    else {
        cout << "Element is not present!" << endl;
    }

    return 0;
}
