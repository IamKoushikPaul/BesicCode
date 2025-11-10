#include<iostream>
#include<iomanip>
using namespace std;
int main(){

    int a=2,b=12,c=123,d=1234;
    cout << "without stw: "<<a<<endl;
    cout << "without stw: "<<b<<endl;
    cout << "without stw: "<<c<<endl;
    cout << "without stw: "<<d<<endl<<endl;

    cout << "with stw: " <<setw(4)<< a << endl;
    cout << "with stw: " <<setw(4)<< b << endl;
    cout << "with stw: " <<setw(4)<< c << endl;
    cout << "with stw: " <<setw(4)<< d << endl << endl;

    return 0;
}