#include<iostream>
using namespace std;
int main()
{
int No;

cout<<"Enter Number:";
cin>>No;

for(int i=1; i<=10; i++)
{
cout<<No << " x " << i << " = " << i*No << endl;
}
return 0;
}