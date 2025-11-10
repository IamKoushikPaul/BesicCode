#include<iostream>
using namespace std;

int main(){
    int n;
	cin>>n;
    int arr[n][4];
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 4; j++)
        {
           cin>>arr[i][j];
        }
    }
    cout<<arr[2][2];
    return 0;
}