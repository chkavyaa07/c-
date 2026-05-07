#include<iostream>
using namespace std;
int main(){
    int sub1;
    int sub2;
    int sub3;
    int total_marks;
    float percentage;

    cout<<"Enter marks of Subject 1: ";
    cin>>sub1;

    cout<<"Enter marks of Subject 2: ";
    cin>>sub2;

    cout<<"Enter marks of Subject 3: ";
    cin>>sub3;

    total_marks=sub1+sub2+sub3;

    cout<<"Total Marks: ";
    cout<<total_marks<<endl;

    percentage=(total_marks/300.0)*100.0;

    cout<<"Percentage: ";
    cout<<percentage;

}
