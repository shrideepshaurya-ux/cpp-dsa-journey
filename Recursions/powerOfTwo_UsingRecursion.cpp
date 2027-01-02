#include<iostream>
using namespace std;
int power(int n){
    if(n==0){
        return 1;
    }
   int smallerProb = power(n-1);
   int biggerProb  = 2*power(n-1);
   return biggerProb;
}
int main(){
    int n;
    cout<<"enter the value of number ";
    cin>>n;
    int answer = power(n);
    cout<<answer<<endl;
}