/*
Take marks in 5 subjects as input and calculate:
1. Total marks.
2. Percentage (each subject is out of 100).
*/

#include<iostream>
using namespace std;
int main(){
    int english,maths,science,sst,cse;
    int marks;
    cout<<"enter marks in english ";
    cin>>english;
    cout<<"enter marks in maths ";
    cin>>maths;
    cout<<"enter marks in science ";
    cin>>science;
    cout<<"enter marks in sst ";
    cin>>sst;
    cout<<"enter marks in cse ";
    cin>>cse;
    cout<<"total marks will be "<<english+maths+science+sst+cse<< endl;
    cout<<"percentage will be "<<english+maths+science+sst+cse*100/5<< endl;
}