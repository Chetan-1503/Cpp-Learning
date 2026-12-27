#include<iostream>
using namespace std;

#define N 4
int a[N];
int f = -1;
int r = -1;

bool isEmpty() {
    return (f == -1);
}

bool isFull() {
    return ( (f == 0 && r == N-1) || (f == r+1) );
}

void enqueue_f(int val) {
    if(isFull()) {
        cout << "DEque is full!";
        return;
    }
    if(f == -1) {
        f = 0;
        r = 0;
    }
    else if(f == 0) {
        f = N-1;
    }
    else {
        f = (f-1+N) % N;
    }
    a[f] = val;
}

void enqueue_r(int val) {
    if(isFull()) {
        cout << "DEque is full!";
        return;
    }
    if(f == -1) {
        f = 0;
        r = 0;
    }
    else {
        r = (r + 1) % N;
    }
    a[r] = val;
}

void dequeue_f() {
    if(isEmpty()) {
        cout << "DEque is empty!";
        return;
    }
    if(f == r) {
        f = r = -1;
    }
    else {
        f = (f + 1) % N;
    }
}

void dequeue_r() {
    if(isEmpty()) {
        cout << "DEque is empty!";
        return;
    }
    if(f == r) {
        f = r = -1;
    }
    else if(r == 0) {
        r = N-1;
    }
    else {
        r = (r-1+N) % N;
    }
}

void display() {
    if(isEmpty()) {
        cout << "DEque is empty!";
        return;
    }
    cout << "\nDEque = ";
    int i = f;
    while(true) {
        cout << " " << a[i];
        if(i == r)
            break;
        i = (i+1) % N;
    }
}

int main() {
    int n,value,choice;

    cout << "1.Input Restricted Deque" << endl;
    cout << "2.Output Restricted Deque" << endl;

    cout << "Enter your choice = ";
    cin >> choice;
    if(choice == 1) {
        while(1) {
            cout << "\n1.Enqueue at rear" << endl;
            cout << "2.Dequeue from front" << endl;
            cout << "3.Dequeue from rear" << endl;
            cout << "4.Display" << endl;
            cout << "5.Exit" << endl;

            cout << "\nEnter your choice = ";
            cin >> choice;
            switch(choice) {
            case 1:
                cout << "How many elements you want = ";
				cin >> n;
				for(int i = 0; i < n; i++){
                cout << "Enter the element = ";
                cin >> value;
                enqueue_r(value);
				}
                break;

            case 2:
                dequeue_f();
                break;

            case 3:
                dequeue_r();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                cout << "Wrong choice!";
            }
        }
    }

    else if(choice == 2) {
        while(1) {
            cout << "\n1.Enqueue at front" << endl;
            cout << "2.Enqueue at rear" << endl;
            cout << "3.Dequeue from front" << endl;
            cout << "4.Display" << endl;
            cout << "5.Exit" << endl;

            cout << "\nEnter your choice = ";
            cin >> choice;
            switch(choice) {
            case 1:
                cout << "Enter the element = ";
                cin >> n;
                enqueue_f(n);
                break;

            case 2:
                cout << "Enter the element = ";
                cin >> n;
                enqueue_r(n);
                break;

            case 3:
                dequeue_f();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                cout << "Wrong choice!";
            }
        }
    }
    else {
        cout << "\nWrong choice!" << endl;
    }
    return 0;

}

