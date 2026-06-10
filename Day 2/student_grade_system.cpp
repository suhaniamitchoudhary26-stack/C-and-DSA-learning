#include<iostream>
using namespace std;

int main(){

string name;
int rollno;
float marks;

cout<<"Enter your name:";
cin>>name;
cout<<"Enter roll no.:";
cin>>rollno;
cout<<"Enter marks:";
cin>>marks;

cout<<"--------------"<< endl;
cout<<"STUDENT RESULT"<< endl;
cout<<"--------------"<< endl;
cout<<" "<< endl;
cout<<"Name: "<< name << endl;
cout<<"Roll No.: "<< rollno << endl;
cout<<"Marks: "<< marks << endl;
cout<<" "<< endl;
if (marks > 90) {
        cout << "Grade:A+" << endl;
        cout << "Status: Pass" << endl;
    } else if (marks >= 80) {
        cout << "Grade:A" << endl;
        cout << "Status: Pass" << endl;
    } else if (marks >= 70) {
        cout << "Grade:B" << endl;
        cout << "Status: Pass" << endl;
    } else if (marks >= 60) {
        cout << "Grade:C" << endl;
        cout << "Status: Pass" << endl;
    } else {
        cout << "fail" << endl;
        cout << "Status: Fail" << endl;
    }
 	
 	
return 0;
}
