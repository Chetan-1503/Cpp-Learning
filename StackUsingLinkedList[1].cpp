#include<iostream>
using namespace std;

struct node{
	int info;
	node* link;
	
};

node* top = NULL;

void push(int data){
	node* tmp = new node();
	tmp->info = data;
	tmp->link = top;
	top = tmp;
}

void pop(){
	if(top == NULL){
		cout << "Stack is Empty!";
	}
	else{
		node* tmp = top;
		top = tmp->link;
		cout << "Element deleted = " << tmp->info;
		delete tmp;
	}
}

void display(){
	if(top == NULL){
		cout << "Stack is Empty!";
	}
	else{
		node* q = top;
		cout << "Stack = ";
		while(q!= NULL){
			cout << q->info << " ";
			q = q->link;
		}
	}
}

int main(){
	int choice, n, m;
	
	
	while(1){
		cout << "\n1.Add" << endl;
		cout << "2.Delete" << endl;
		cout << "3.Display" << endl;
		cout << "4.Exit" << endl;
		
		cout << "Enter your choice = ";
		cin >> choice;
		
		switch(choice){
			case 1:
				cout << "How many nodes you want = ";
				cin >> n;
				for(int i = 0; i < n; i++){
					cout << "Enter the element = ";
					cin >> m;
					push(m);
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
