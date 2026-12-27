#include<iostream>
using namespace std;
#define MAX 5

int queue[MAX];
int f = -1;
int r = -1;

void enqueue(int data) {
	if( r == MAX-1) {
		cout << "\nQueue is full!";
		return;
	}
	if( f == -1 ) {
		f = 0;
	}
	r++;
	queue[r] = data;
}

void dequeue() {
	if( f == -1 ){
		cout << "\nQueue is empty!" << endl;
		return;
	}
	cout << "\nDequeue = " << queue[f] << endl;
	queue[f] = 0;
	f++;
	if(f > r){
		f = r = -1;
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
	cout << "\nQueue = ";
	for(int i = f; i <= r; i++) {
		cout << " " << queue[i];
	}
	cout << endl;
}

int main() {
	int n,b, choice = 0;

	while(true){
		cout << "\n1.Enqueue" << endl;
		cout << "2.Dequeue" << endl;
		cout << "3.Peek" << endl;
		cout << "4.Display" << endl;
		cout << "5.Exit" << endl;

		cout << "Enter your choice = ";
		cin >> choice;

		switch(choice) {
			case 1:
			    cout << "How many nodes you want = ";
				cin >> b;
				for(int i = 0; i < b; i++){
				cout << "Enter the element = ";
				cin >> n;
				enqueue(n);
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
				exit(false);

			default:
				cout << "Wrong choice!";
		}
	}
	return 0;
}
