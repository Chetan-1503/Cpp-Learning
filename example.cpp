#include <iostream>
using namespace std;
inline int square(int n);
inline int cube(int n);
int main(){
int n;

cout<<"enter the no. ";
cin >>n;

cout<<"\n the square is "<<square(n);
cout <<"\n the cube is "<<cube(n);
return 0;
}

inline int square(int n){
return n*n;
}

inline int cube(int n){
return n*n*n;
}
