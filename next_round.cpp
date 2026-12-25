#include<iostream>
using namespace std;

int next_round(int arr[] , int n , int k){
    int count = 0;
    for (int i = 0; i < n; i++)
    {
       cin >> arr[i];
    
       }
       for (int i = 0; i < n; i++)
       {
        if (arr[i] >= arr[k-1] && arr[i] > 0)
        {
           count++;
        }
    }
    
       return count; 
    
    }

int main(){

    int n;
    int k;
    cin >> n >> k;
    int arr[n];
    int c = next_round(arr,n,k);
    cout << c;

}