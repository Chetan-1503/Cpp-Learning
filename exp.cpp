#include<iostream>
#include<string.h>
using namespace std;
class book{
string bookname;
string authorname;
float price;
int ISBN;
public:
book(){
cout<<"Enter book name :";
getline(cin,bookname);
cout<<"Enter author name :";
getline(cin,authorname);
cout<<"Enter price :";
cin>>price;
cout<<"Enter ISBN number :";
cin>>ISBN;
}
book(book &Book) {
bookname =Book.bookname;
authorname=Book.authorname;
price=Book.price;
ISBN=Book.ISBN;
}
void display(){
cout<<"\nBook name :"<<bookname;
cout<<"\nBook author : "<<authorname;
cout<<"\nBook price :"<<price;
cout<<"\nBook ISBN number :" <<ISBN;
}
};
int main(){
book b1;
book b2(b1);
b2.display();
return 0;
}
