#include<iostream>
using namespace std;
int main()
{
int No;


cout<<"Enter Number:";
cin>>No;

int sum= No * (No+1)/2 ;
int even_count= No/2;
int odd_count= (No/2)+1;

cout<<"Sum="<< sum << endl;

if(No%2==0){
cout<<"Even Count = "<< even_count << endl;
}
else{
cout<<"Odd Count = "<< odd_count << endl;
}

return 0;
}