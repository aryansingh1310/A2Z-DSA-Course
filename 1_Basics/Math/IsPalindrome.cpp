#include<bits/stdc++.h>
using namespace std;


bool isPalindrome(int x) {
        if(x<0) return 0;
        int num=x;
        int reverse=0;
        while(x!=0){
            int digit=x%10;
            x=x/10;
            if (digit>=0 && (reverse>(INT_MAX-digit)/10)){return 0;}
            reverse =reverse*10+digit;
            }
        return(num==reverse);
    }

int main(){
    int x;cout<<"input:";
    cin>>x;
    cout<<isPalindrome(x);
    return 0;
}