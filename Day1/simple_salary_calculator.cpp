#include<iostream>
using namespace std;

int main(){
float BasicSalary;
float bonus;
int total;

cout<<"Enter the basic salary: ";
cin>>BasicSalary;
cout<<"Enter the bonus: ";
cin>>bonus;

total = BasicSalary + bonus;

cout<<"Total: "<< total <<endl;

return 0;
}
