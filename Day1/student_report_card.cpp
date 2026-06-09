#include<iostream>
using namespace std;

int main(){
string name;
int rollno;
float maths;
float physics;
float chemistry;
float total;

cout<<"Enter the name of student:";
cin>> name;
cout<<"Enter roll no. of student:";
cin>> rollno;
cout<<"Enter marks scored in maths:";
cin>> maths;
cout<<"Enter marks scored in physics:";
cin>> physics;
cout<<"Enter marks scored in chemistry:";
cin>> chemistry;

total = maths + physics + chemistry;

cout<<"---------------------"<< endl;
cout<<" STUDENT REPORT CARD "<< endl;
cout<<"---------------------"<< endl;
cout<<"Name: "<< name << endl;
cout<<"Roll no.: "<< rollno << endl;
cout<<"     "<< endl;
cout<<"Maths: "<< maths << endl;
cout<<"Physics: "<< physics << endl;
cout<<"Chemistry: "<< chemistry << endl;
cout<<"     "<< endl;
cout<<"Total: "<< total <<endl;
cout<<"Average: "<< total/3 << endl;

return 0;
}
