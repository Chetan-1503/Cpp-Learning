#include<iostream>
using namespace std;
class student{
public:
string name;
int roll;
int PRN;
int total;
float per;
public:
student(string name, int roll, int PRN, int total) {
this->name=name;
this->roll=roll;
this->PRN=PRN;
this->total=total;
per=total/4.0;
cout<<"\nName :"<<name;
cout<<"\nRoll No. :"<<roll;
cout<<"\nPRN :"<<PRN;
cout<<"\nPercentage :"<<per;
}
};
int main(){
string name;
int roll;
int PRN;
int total;
int phy, chem, maths, bio;
cout<<"Enter name :";
getline(cin,name);
cout<<"Enter roll no. :";
cin>>roll;
cout<<"Enter PRN no. :";
cin>>PRN;
cout<<"Enter marks of physics, chemistry, maths, biology :";
cin>>phy>>chem>>maths>>bio;
total=phy+chem+maths+bio;
student s1(name, roll, PRN, total);
return 0;
}
