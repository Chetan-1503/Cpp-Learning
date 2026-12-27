#include<iostream>
using namespace std;

int binarySearch(int arr[], int size, int k) {
    int start = 0, end = size -1;

    while(start <= end) {
        int mid = (start + end) / 2;
        if(arr[mid] == k) {
            return mid;
        }
        else if(arr[mid] < k) {
            start = mid + 1;
        }
        else {
            end = mid -1;
        }
    }
    return -1;

}
int main()
{
    int a[] = {12, 23, 33, 45, 65, 87, 94, 98};
    int n = sizeof(a) / sizeof(a[0]);

    int key = 87;

    int result = binarySearch(a, n, key);

    if(result >= 0) {
        cout << "Element is present at index = " << result;
    }
    else {
        cout << "Element is not present!" << endl;
    }
    return 0;
}
