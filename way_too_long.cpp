#include<iostream>
#include<vector>
using namespace std;

int main(){

    int n;
    cin >> n;
    vector<string> s(n);

    for (int i = 0; i < n; i++)
    {
        
        cin >> s[i];
    }
        for (int i = 0; i <= n-1; i++){

            
            if (s[i].size() <= 10)
            {
                cout << s[i] << endl;
            }
            else{
                int t = s[i].size()-2;
                char p = s[i][0];
                char w = s[i][t+1];
                cout << p << t << w << endl;
            }
            
        }
        
   return 0;

}

