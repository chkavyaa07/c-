#include<iostream>
using namespace std;
int main(){
    int a=9;
    int b=2;

    cout << "Before swapping a = " << a << " , b = " << b << endl;

    b=a+b;
    a=b-a;
    b=b-a;

    cout << "After swapping a = " << a << " , b = " << b << endl;













}
