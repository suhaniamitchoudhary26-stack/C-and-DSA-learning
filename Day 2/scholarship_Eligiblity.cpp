#include<iostream>
using namespace std;

int main(){

int marks;
int attendance;

cout<<"Enter your marks:";
cin>>marks;
cout<<"Enter attendance :";
cin>>attendance;

if(marks >= 90 && attendance >= 75){
cout<<"Scholarship Approved";
}
else{
cout<<"Not Scholarship Approved";
}
return 0;
}
