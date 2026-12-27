#include<iostream>
using namespace std;

#define MAX 5
int stack[MAX];
int top = -1;

void push(){
	int value;
	cout << "Enter the element = ";
	cin >> value;
	if(top == MAX-1){
		cout << "Stack is full!";
	}
	else{
		top++;
		stack[top] = value;
	}
}

void pop(){
	int element;
	if(top == -1){
		cout << "Stack is empty!";
	}
	else{
		element = stack[top];
		cout << "Element deleted = " << stack[top];
		stack[top] = 0;
		top--;
	}
}

void display(){
	cout << "Stack = ";
	for(int i = top; i >= 0; i--){
		cout << stack[i] << " ";
	}
}

int main(){
	int choice;
	
	
	while(1){
		cout << "\n1.Add" << endl;
		cout << "2.Delete" << endl;
		cout << "3.Display" << endl;
		cout << "4.Exit" << endl;
		
		cout << "\nEnter your choice = ";
		cin >> choice;
		
		switch(choice){
			case 1:
				for(int i = 0; i < MAX; i++){
					push();
				}
			break;
			
			case 2:
				pop();
			break;
			
			case 3:
				display();
			break;
			
			case 4:
				exit(0);
				
			default:
				cout << "Wrong choice!";
		}
	}
	return 0;
}
