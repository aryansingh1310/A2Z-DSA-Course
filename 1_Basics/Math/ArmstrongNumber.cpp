#include<bits/stdc++.h>
using namespace std;

long long Power(long long base,long long pow){
    long long out=1;
    for(long long i=1; i<=pow; i++){
        out = out*base;
    }
    return out;

}

bool ArmstrongNumber(int n){

    int num=n;
    int length=0;
    while(num>0){
        length+=1;
        num=num/10;
    }

    num=n;
    int digit;
    int Armstrong=0;
    while(num>0){
        digit = num%10;
        Armstrong += Power(digit,length);
        num=num/10;
    }

    return Armstrong==n;



}

int main(){
    int n;
    cout<< "enter num: ";
    cin>>n;
    cout << ArmstrongNumber(n);
    return 0;
}