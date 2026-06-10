#include<iostream>
using namespace std;

int main(){

string name;
float PCM;
float entrance;

cout<<"Enter Name:";
cin>>name;
cout<<"Enter PCM score:";
cin>>PCM;
cout<<"Enter Entrance exam score:";
cin>>entrance;

cout<<"=========================="<< endl;
cout<<" COLLEGE ADMISSION REPORT "<< endl;
cout<<"=========================="<< endl;

cout<<" "<< endl;
cout<<"Name: "<< name << endl;
cout<<" "<< endl;
cout<<"PCM score: "<< PCM << endl;
cout<<"Entrance exam score: "<<entrance<< endl;
cout<<" "<< endl;
if(PCM >=75 && entrance >=80){
cout<<"Status: Admission Granted"<< endl;
}
else{
cout<<"Status: Admission Denied"<< endl;
}
cout<<"=========================="<< endl;

return 0;
}
