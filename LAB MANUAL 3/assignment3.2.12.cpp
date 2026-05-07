#include<iostream>
using namespace std;
int main(){
    int start,end;
    cin>>start>>end;

    for(int n=start; n<=end;n=n+1){
        if(n<2)continue;

        bool isPrime=true;
        for(int i=2;i<=n/2;i=i+1){
            if(n%i==0){
                isPrime=false;
                break;
            }
        }
        if(isPrime)
        cout<<n<<"";

    }








}
