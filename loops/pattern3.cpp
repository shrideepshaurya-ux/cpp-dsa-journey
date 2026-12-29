// Triangular pattern 
#include<iostream>
using namespace std;
int main(){
    int c,r;
    cout<<"enter the number of rows ";
    cin>>r;
    for (int i = 1; i<=r; i++){
        for(int j = 1; j<=i; j++){
            cout<<"*";
         }
         cout<<endl;
    }
}