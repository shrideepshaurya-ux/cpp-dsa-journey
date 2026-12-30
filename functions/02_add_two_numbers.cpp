// 02_add_two_numbers.cpp
#include<iostream>
using namespace std;
int sum(int a, int b){
    return a+b;
}
int main(){
    int a,b;
    cout<<"enter first number ";
    cin>>a;
    cout<<"enter second number ";
    cin>>b;
    cout<<"sum will be :"<<sum(a , b);
}