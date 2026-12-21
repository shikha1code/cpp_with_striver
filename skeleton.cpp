#include<iostream>
#include<string>
using namespace std;

int main(){
    int marks;
    cin >> marks;
    if ( marks >= 80)
    {
        cout << "A Grade";
    }
    else if(marks >= 60){
        cout << "B Grade";
    }
    else if(marks >= 50){
        cout << "C Grade";
    }
    else if( marks >= 45){
        cout << "D Grade";
    }
    else if( marks >= 25){
        cout << "E Grade";
    }
    else{
        cout << "F Grade";
    }

    return 0;
}   

