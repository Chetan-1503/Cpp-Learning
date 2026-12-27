#include<iostream>
using namespace std;
#define MAX 4

int queue[MAX];
int f = -1;
int r = -1;

void enqueue(int data) {
	if( (r + 1) % MAX == f) {
		cout << "\nQueue is full!" << endl;
		return;
	}
	if( f == -1 ) {
		f = 0;
	}
	r = (r + 1) % MAX;
	queue[r] = data;
}

void dequeue() {
    if (f == -1) {
        cout << "\nQueue is empty!" << endl;
        return;
    }
    cout << "\nDequeue = " << queue[f] << endl;

    if (f == r) {
        f = -1;
        r = -1;
    } else {
        f = (f + 1) % MAX;
    }
}

void peek() {
    if( f == -1 ){
		cout << "\nQueue is empty!" << endl;
		return;
	}
	cout << "\nPeek = " << queue[f] <<endl;
}

void display() {
    if( f == -1 ){
		cout << "\nQueue is empty!" << endl;
		return;
	}

	int i = f;
    while (true) {
        cout << " " << queue[i];
        if (i == r) break;
        i = (i + 1) % MAX;
    }
    cout << endl;
}

int main() {
	int n,value,choice = 0;

	while(1){
		cout << "\n1.Enqueue" << endl;
		cout << "2.Dequeue" << endl;
		cout << "3.Peek" << endl;
		cout << "4.Display" << endl;
		cout << "5.Exit" << endl;

		cout << "Enter your choice = ";
		cin >> choice;

		switch(choice) {
			case 1:
			    cout << "How many elements you want = ";
				cin >> n;
				for(int i = 0; i < n; i++){
				cout << "Enter the element = ";
				cin >> value;
				enqueue(value);
				}
				break;

			case 2:
				dequeue();
				break;

			case 3:
				peek();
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
	return 0;
}
