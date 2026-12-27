#include <iostream>
using namespace std;

class product {
public :
int p1,p2,p3,p4;
float total;
    public :
    void get(){
        cout <<"Enter the 1st product price: "<<endl;
        cin>>p1;
        cout <<"Enter the 2nd product price: "<<endl;
        cin>>p2;
        cout <<"Enter the 3rd product price: "<<endl;
        cin>>p3;
        cout <<"Enter the 4th product price: "<<endl;
        cin>>p4;
    }
void show(){
cout <<"the 1st product = "<<p1<<endl;
cout <<"the 2nd product = "<<p2<<endl;
cout <<"the 3rd product = "<<p3<<endl;
cout <<"the 4th product = "<<p4<<endl;
}

void operator++ (){
total = p1+p2+p3+p4;
cout<<"Your total bill is "<<total<<endl;
};

};

int main(){
product p;
p.get();
p.show();
++p;
return 0;
}
