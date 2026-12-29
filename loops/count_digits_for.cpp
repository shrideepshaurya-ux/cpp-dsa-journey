//  Take an integer N as input and count the total number of digits using a for loop.

#include<iostream>
using namespace std;

int main(){ 
    int n;
    int count = 0;

    cout << "Enter the number: ";
    cin >> n;

    if(n == 0){
        count = 1;
    }
    else{
        if(n < 0){
            n = -n;
        }

        for(; n != 0; n = n / 10){
            count++;
        }
    }

    cout << "Number of digits = " << count << endl;

    return 0;
}