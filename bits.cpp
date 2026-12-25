#include<iostream>
#include<string>
using namespace std;
void final_value(int n){

    int X = 0;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        if (s[1] == '+')
        {
            X+=1;
        }
        else{
        X-=1; }       
    }
    cout << X;

    
}
int main(){
    int n;
    cin >> n;
    final_value(n);

    return 0;
}