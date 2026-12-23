#include<iostream>
using namespace std;
void go(int n , int x,int y, int z){
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        
            cin >> x >> y >> z;
           
            if(x+y+z >= 2)
                count++;
            
        
        
        
    }
    cout << count;
    
}
int main(){
    int n;
    cin >> n;
    int x,y,z;
    
    go(n,x,y,z);
    return 0;
}