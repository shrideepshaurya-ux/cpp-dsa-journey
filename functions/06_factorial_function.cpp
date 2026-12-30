/*
Write a program that:
1. Takes an integer n from the user inside main().
2. Creates a function called factorial().
3. Passes n as a parameter.
4. Calculates the factorial using a loop inside the function.
5. Returns the factorial.
6. Prints the returned result inside main().
*/
#include<iostream>
using namespace std;
int factorial(int n){
  int fact = 1;
  for(int i = 1; i<=n; i++){
    fact = fact*i;
  }
  return fact;

}
int main(){
    int n;
    cout<<"enter the value of n ";
    cin>>n;
    cout<<"factorial:"<<factorial(n);
}