#include<iostream>
using namespace std;
int marks (){
    int a,b,c,d,e;
    cout<<"enter your DBMS marks "<<endl;
    cin>>a;
    cout<<"enter your DSA marks "<<endl;
    cin>>b;
    cout<<"enter your OOPS marks "<<endl;
    cin>>c;
    cout<<"enter your OS marks "<<endl;
    cin>>d;
    cout<<"enter your CN marks "<<endl;
    cin>>e;
    int obtained  = a+b+c+d+e;
    return obtained;
}

void shrideep(){
    cout<<"Marks obtained by shrideep "<<endl;
}

int main(){
    shrideep();
    cout<<"total marks obtained :" <<marks();

}