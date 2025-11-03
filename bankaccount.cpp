#include<stdio.h>
using namespace std;

string accountholdername;
int accountnumber;
double accountbalance;

//account details
void accountdetails(string name, int number, double balance)
{
  accountholdername=name;
  accountnumber=number;
accountbalance=balance;
}
//deposit
int deposit()
{
    int d;
  cout<<"enter amount to be deposited"<<endl;
   cin>>d;
return d;
}
//withdraw
int  withdraw()
{
  int w;
  cout<<"enter amount to be withdrawn"<<endl;
  cin>>w;
  return w;
}
//display current balance
{
  
}

