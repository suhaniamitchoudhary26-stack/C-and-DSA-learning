#include<iostream>
using namespace std;

int main(){

int age;
int id;

cout<<"Enter your age :";
cin>>age;
cout<<"Enter no. of id :";
cin>>id;

if(age >= 18 && id == 1){
cout<<"Eligible";
}
else{
cout<<"Not Eligible";
}
return 0;
}

