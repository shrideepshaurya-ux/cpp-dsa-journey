#include<iostream>
using namespace std;

int sum(int n){
    if(n==0){
        return 0;
    }

    cout<<n<<endl;
    return sum(n-1);
}

int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    cout<<sum(n)<<endl;
}