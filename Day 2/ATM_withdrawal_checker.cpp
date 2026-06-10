#include<iostream>
using namespace std;

int main(){

int AccountBalance;
int WithdrawalAmount;
int RemainingBalance;

cout<<"Enter Account Balance:";
cin>>AccountBalance;
cout<<"Enter Withdrawal Amount:";
cin>>WithdrawalAmount;
cout<<" "<< endl;
cout<<"Account Balance: "<< AccountBalance << endl;
cout<<"Withdrawal Amount: "<< WithdrawalAmount<< endl;
cout<<" "<< endl;
if(WithdrawalAmount<=AccountBalance){
cout<<"Transaction Successful"<< endl;
RemainingBalance=AccountBalance-WithdrawalAmount;
cout<<"Remaining Balance: "<< RemainingBalance<< endl;
}
else{
cout<<"Insufficient Balance"<< endl;
RemainingBalance=AccountBalance;
cout<<"Remaining Balance: "<< RemainingBalance<< endl;
}

return 0;
}
