#include<iostream>
using namespace std;

void print1(int n){

    for (int i = 1; i <= n; i++)
    {
       for (int j = 1; j <= n-i; j++)
       {
        cout <<" ";
       }
       
       
       for (int k = 1; k <= (2*i)-1; k++)
       {
        cout <<"*";
       }
       
       for (int m = 1; m <= n-i; m++)
       {
        cout <<" ";
       }
       cout << endl;

       
    }

    


}
void print2(int n){

    for (int i = 1; i <= n; i++)
    {
        // space: 0 1 2 3 4
       for (int j = 1; j <= i-1; j++)
       {
        cout <<" ";
       }
       
       
       for (int k = 1; k <= 2*n-(2*i-1); k++)
       {
        cout <<"*";
        
       }
       
       for (int m = 1; m <= i-1; m++)
       {
        cout <<" ";
       }
       cout << endl;

       
    }
    


}

int main(){
    int x;
    cin>>x;
    print1(x);
    print2(x);

    return 0;

}