/*Create a simple login authentication program.

Predefined credentials:
username = "admin";
password = "12345";


Take username and password as input.

Conditions:
1. Both correct → Login successful.
2. Username incorrect → Invalid username.
3. Password incorrect → Incorrect password.
*/

#include<iostream>
using namespace std;
int main(){
    string username = "admin";
    string password = "12345";

    cout<<"enter username ";
    cin>>username;
    cout<<"enter password ";
    cin>>password ;

    if((username == "admin") && (password == "12345")){
        cout<<"login sucessful";
    }
    else if (username != "admin"){
        cout<<"invalid username ";
    }
    else if(password != "12345"){
        cout<<"incorrect password ";
    }

}