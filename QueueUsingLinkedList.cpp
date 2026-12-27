#include<iostream>
using namespace std;
#define MAX 5

struct node{
	int data;
	node* link;
};

node* front = NULL;
node* rear = NULL;

void enqueue(int value) {
	node* tmp = new node();
	tmp->data = value;
	tmp->link = NULL;

	if(front == NULL){
		front = rear = tmp;
		return;
	}
	rear->link = tmp;
	rear = rear->link;
}

void dequeue() {
	if(front == NULL){
		cout << "\nQueue is empty!" << endl;
		return;
	}
	node* tmp = front;
	front = front->link;
	if(front == NULL){
		rear = NULL;
	}
	cout << "\nDequeue = " << tmp->data << endl;
	delete tmp;
}

void peek() {
	if(front == NULL){
		cout << "\nQueue is empty!" << endl;
		return;
	}
	cout << "\nPeek = " << front->data <<endl;
}

void display() {
	node* q = front;
	cout << "\nQueue = ";
	while( q != NULL){
		cout << " " << q->data;
		q = q->link;
	}
	cout << endl;
}

int main() {
	int n,m, choice = 0;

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
			    cout << "How many values you want = ";
				cin >> m;
				for(int i = 0; i < m; i++){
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
