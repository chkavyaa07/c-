#include<iostream>
using namespace std;
int main(){

    for(int n=1;n<=500;n=n+1){
        int sum=0;

        for(int i=1;i<n;i=i+1){
            if(n%i==0)\
                sum+=i;
        }

        if(sum==n)
            cout<<n<<"";
    }





}
