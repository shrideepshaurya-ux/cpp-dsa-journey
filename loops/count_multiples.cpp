// Take an integer N as input and count how many numbers between 1 and N are divisible by both 3 and 5, using a for loop.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number ";
    cin>>n;
    int divide = 0;
    for(int i=1; i<=n; i++){
        if ((i%3 == 0) &&  (i%5==0)){
            divide = divide + 1;
        }
    }
    cout<<divide<<endl;
   
}