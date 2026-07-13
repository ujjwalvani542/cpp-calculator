#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
char opp;
double num1,num2;
cout<<"ENTER OPPERATOR (+,-,/,*):";
cin>>opp;
cout<<"ENTER FIRST NUMBER:";
cin>>num1;
cout<<"ENTER SECOND NUMBER"<<endl;
cin>>num2;

switch (opp){
case '+':
   cout<<opp<<num1+num2;
   break;
case '-':
   cout<<opp<<num1-num2;
   break;
case '/':
if(num1==0){
    cout<<"ERROR WAS FOUND"<<endl;
    
}else {
    cout<<opp<<num1/num2;
}
   
   break;
case '*':
  cout<<opp<<num1*num2;
break;

default:
cout<<"INVALID OPERATOR";
}
return 0;
}
