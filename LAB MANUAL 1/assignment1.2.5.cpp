#include<iostream>
using namespace std;
int main(){
    double a;
    double b;

    cout<<"Enter value of A: ";
    cin>>a;

    cout<<"Enter value of B: ";
    cin>>b;

    double lhs=((a+b),2);

    double rhs=(a*a)+(2*a*b)+(b*b);

        cout << "Left-Hand Side ((a + b)^2) = " << lhs << endl;
    cout << "Right-Hand Side (a^2 + 2ab + b^2) = " << rhs << endl;


    if (abs(lhs - rhs) < 0.0001) {
        cout << "\nVerification successful: LHS equals RHS." << endl;
    } else {
        cout << "\nVerification failed: LHS does not equal RHS." << endl;
    }

}
