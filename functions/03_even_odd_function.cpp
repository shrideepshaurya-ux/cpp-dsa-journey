/*
Write a C++ program that:
1. Takes an integer from the user inside main().
2. Creates a function named isEven() that accepts the integer as a parameter.
3. The function checks whether the number is even or odd.
4. It returns true if even and false if odd.
5. Print the appropriate message inside main().
*/
#include<iostream>
using namespace std;
bool isEven(int n){
    return n%2==0;
}
int main(){
    int n;
cout<<"enter the number ";
cin>>n;
if(isEven(n)){
    cout<<n<<" is even ";
}
else {
    cout<<n<<" is odd";
}

}