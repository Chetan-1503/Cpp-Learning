#include <iostream>
using namespace std;

#define MAX 5
int queue[MAX];
int f=-1 , r=-1;

void enqueue(int v){
	if (r == MAX-1){
		cout<<"the queue is full";
	}

	else {
		if (f == -1){
			f = 0;
		}
		r++;
		queue[r]=v;
	}
}

void dequeue(){
	if(f == -1 || f>r){
		cout<<"the queue is empty";
	}
	else
	{
		cout<<"deleting the element "<<queue[f]<<endl;
		queue[f]=0;
		f++;
		if(f > r){
			f = r = -1;
		}
	}
}

void display(){
	if(f == -1){
		cout<<"the queue is empty";
		return;
	}
	for(int i=f; i<=r; i++){
		cout<<queue[i]<<" ";
	}
}


int main(){
	int choose,num,n;

	while(1){
		cout<<"             "<<endl;
		cout<<"1) insertion"<<endl;
		cout<<"2) deletion"<<endl;
		cout<<"3) display"<<endl;
		cout<<"4)exit"<<endl;
		cout<<"select the option : ";
		cin>>choose;

		switch(choose){

			case 1:
            cout << "How many value you want = ";
				cin >> n;
				for(int i = 0; i < n; i++){
				cout<<"Enter the elements : "<<endl;
				cin>>num;
				enqueue(num);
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
