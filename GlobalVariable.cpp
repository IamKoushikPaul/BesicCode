#include<iostream>
using namespace std;

int a=100;
int main(){

    int a=22;
    cout<<"enter value of a: "<<a<<endl;
    cout<<"enter global value of a: "<<::a<<endl;

    return 0;
}