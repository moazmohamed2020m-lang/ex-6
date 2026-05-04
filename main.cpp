#include <iostream>
using namespace std;
int main(){
 double base;
 int exponent;
 double result=1.0;
 int i =1;
 cout<<"enter the base number:";
 cin>>base;
 cout<<"enter the exponent number:";
 cin>>exponent;
 while(i<=exponent){
    result=result*base;
    i++;}
 cout<<"the result is:"<<result<< endl;
return 0;}
