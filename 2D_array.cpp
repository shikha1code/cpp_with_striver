// How to contruct a 2D array 
#include<iostream>
#include<string>
 using namespace std;

 int main(){
    
     int arr[2][3];
     for (int i = 0; i < 2; i++)
     {
        for (int j = 0; j < 3; j++)
        {
            cin >> arr[i][j];
        }
        
     }
     
     for (int i = 0; i < 2; i++)
     {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << " ";

        }
        
     }

return 0;
    

 }