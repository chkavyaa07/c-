#include<iostream>
using namespace std;
int main(){
    int first_angle;
    int second_angle;
    int third_angle;

    cout<<"Enter value of First angle: ";
    cin>>first_angle;

    cout<<"Enter value of Second angle: ";
    cin>>second_angle;

    third_angle=180 -(first_angle+second_angle);

    cout<<"Third angle: ";
    cout<<third_angle;


}
