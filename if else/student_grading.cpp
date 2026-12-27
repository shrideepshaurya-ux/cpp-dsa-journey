/*
Take a student's marks (out of 100) as input and assign a grade.
Marks	Grade
90–100	A
80–89	B
70–79	C
60–69	D
40–59	E
Below 40	Fail
Also handle invalid marks (below 0 or above 100)
*/

#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter your marks ";
    cin>> marks;
    if(marks>=90){
        cout<<"Grade :A";
    }
    else if (marks>=80 && marks <90){
        cout<<"Grade :B";
    }
    else if (marks>=70 && marks <80){
        cout<<"Grade :C";
    }
    else if (marks>=60 && marks <70){
        cout<<"Grade :D";
    }
    else if (marks>=40 && marks <60){
        cout<<"Grade :E";
    }
    else if(marks<40){
        cout<<"Fail";
    }
    else if(marks<0 || marks>100){
        cout<<"invalid marks ";
    }
    
}