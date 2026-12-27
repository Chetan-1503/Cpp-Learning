#include <iostream>
using namespace std;

struct node{
	int data;
	struct node *link;
};

struct node *f=NULL,*r=NULL;

void enqueue(){

int num;
struct node*tmp=new node;
cout<<"Enter the number : ";
cin>>num;
tmp->data=num;
tmp->link=NULL;
if (f==NULL){
	f=tmp;
}
else
{
	r->link=tmp;
}
r=tmp;
}


void dequeue(){
	if(f==NULL){
		cout<<"the queue is empty";
		return;
	}
	struct node*tmp;
	tmp=f;
	cout<<"the value deleted "<<f->data;
	f=f->link;
	delete tmp;
}

void display(){
	struct node*q;
	q=f;
	while(q!=NULL){
		cout<< q->data<<" ";
		q=q->link;
	}
}


int main(){
	int choose,n;

	while(1){
		cout<<"             "<<endl;
		cout<<"1) insertion"<<endl;
		cout<<"2) deletion"<<endl;
		cout<<"3) display"<<endl;
		cout<<"4) exit"<<endl;
		cout<<"select the option : ";
		cin>>choose;

		switch(choose){

			case 1:
			    cout << "How many nodes you want = ";
				cin >> n;
				for(int i = 0; i < n; i++){
				enqueue();
				}
				break;

			case 2:
				dequeue();
				break ;

			case 3:
				display();
				break;

			case 4:
				exit(0);
				break;

		}
	}
	return 0;
}
