/*
Write a program that:
1. Takes an integer n inside main().
2. Creates a function called reverseNumber().
3. Passes n as a parameter.
4. Reverses the number inside the function.
5. Returns the reversed number.
6. Prints the returned result inside main().
*/

#include<iostream>
using namespace std;

int reverseNumber(int n) {
    int store = 0;

    while(n != 0) {
        int digit = n % 10;          // Extract last digit
        store = store * 10 + digit;  // Build reversed number
        n = n / 10;                  // Remove last digit
    }

    return store;
}

int main() {
    int n;
  cout<<"enter your number ";
  cin>>n;

    cout << "Reversed number will be " << reverseNumber(n);

    return 0;
}