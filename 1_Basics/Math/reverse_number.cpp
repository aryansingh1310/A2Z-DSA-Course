#include<bits/stdc++.h>
using namespace std;

int reverse_num(long long x){


    int reverse=0;
    while(x!=0){
        int digit=x%10;
        x=x/10;
        if ((digit<0 && reverse<(INT_MIN-digit)/10)){
            return 0;}
        if (digit>=0 && (reverse>(INT_MAX-digit)/10)){return 0;}
        reverse =reverse*10+digit;
    }
    return reverse;
    
}

int main(){
    long long x;
    cout<<"input:";
    cin>>x;
    cout<<reverse_num(x);
    return 0;
}