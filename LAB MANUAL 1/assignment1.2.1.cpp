#include<iostream>
using namespace std;
int main(){
    int a = 9;
    int b = 2;

    cout << "Before swapping a = " << a << " , b = " << b << endl;

    int temp;

    temp = a;
    a = b;
    b = temp;
    cout << "After swapping a = " << a << " , b = " << b << endl;
    return 0;
}














