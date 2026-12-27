#include <iostream>
using namespace std;

struct node{
	node *prev;
	node *next;
	int info;

};
node *start =NULL;

void at_begining(int data){
	struct node *tmp;
	tmp =new node();
	tmp->info=data;
	if(start == NULL){
		start=tmp;
	}
	else
	{
		start->prev=tmp;
		tmp->next=start;
		start = tmp;
	}
}

void at_end(int data){
	struct node *tmp;
	tmp =new node;
	tmp->info=data;
	tmp->next=NULL;
	if(start == NULL){
		tmp->prev=NULL;
		start=tmp;
	}
	else {
		node *q;
		q=start;
		while(q->next != NULL){
			q=q->next;
		}
		q->next=tmp;
		tmp->prev=q;
	}

}

void at_spacific(int data,int pos){
	node *q=start;
	for(int i=0; i<pos-1 && q!=NULL; i++){
		q=q->next;
	}
	if(q==NULL || pos<1){
		cout<<"invalid position"<<endl;
		return;
	}
	struct node *tmp;
	tmp =new node();
	tmp->info=data;
	if(q->next != NULL){
		q->next->prev=tmp;
	}
	tmp->next=q->next;
	q->next=tmp;
	tmp->prev=q;

}

void dele(int data){
    struct node *tmp;
	if(start->info==data){
		node*tmp=start;
		start=start->next;
		if(start != NULL){
			start->prev=NULL;
		}
		delete tmp;
		return;
	}
	node *q=start;
	while(q->next != NULL && q->next->next != NULL){
		if(q->next->info == data){
			tmp=q->next;
			q->next=tmp->next;
			tmp->next->prev=q;
			delete tmp;
			return;
		}
		q=q->next;
	}
	if(q->next != NULL && q->next->info == data){
		tmp=q->next;
		q->next=NULL;
		delete tmp;
		return;
	}
	cout<<"element not found"<<endl;
}

void traversal(){
	if(start==NULL){
		cout<<"the list is emplty"<<endl;
	}
	else
	{
		node *q=start;
		while (q !=NULL){
			cout<<q->info <<" "<<endl;
			q=q->next;
		}
	}
}


int main(){
	int num,n,position,value;
	while(1){
	cout<<"1.insertion at end :"<<endl;
	cout<<"2.insertion at begining :"<<endl;
	cout<<"3.insertion at spacific location :"<<endl;
	cout<<"4.deletion :"<<endl;
	cout<<"5.traversal :"<<endl;
	cout<<"6.exit"<<endl;
	cout<<"                      "<<endl;
	cout<<"Select the option for adove :";
	cin>>num;


		switch(num){
			case 1:
				cout<<"How many nodes you want :";
				cin>>n;
				for(int i=0;i<n;i++){
					cout<<"enter the elements : ";
					cin>>value;
					at_end(value);
				}
				break;

			case 2:
			cout<<"enter the element :";
				cin>>n;
				at_begining(n);
				break;

			case 3:
				cout<<"enetr the element :";
					cin>>n;
					cout<<"enter the position after which this element add :";
					cin>>position;
					at_spacific(n,position);
					break;

			case 4:
				if(start==NULL){
					cout<<"list is empty "<<endl;
					continue;
					}

				cout<<"enetr the element for deletion :"<<endl;
					cin>>n;
					dele(n);
					break;

			case 5:
				traversal();
				break;

            case 6:
                exit(0);
                break;

		}
	}
	return 0;
}
