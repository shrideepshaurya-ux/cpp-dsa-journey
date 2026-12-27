/*
Take temperature in Celsius as input and convert it into Fahrenheit.
*/
#include<iostream>
using namespace std;
int main(){
    double temp;
    cout<<"enter your temprature in celcius ";
    cin>>temp;
    cout<<"temprature in celcius will be "<< temp*9/5 +32 ;
}