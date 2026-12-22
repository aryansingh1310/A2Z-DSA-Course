#include<bits/stdc++.h>
using namespace std;

int calcGCD(int n, int m){
    // Write your code here.
    int v=min(n,m);
    int w=max(n,m);
    int hcf;

    int q;
    int r;

    r=w%v; q=w/v;

    while(r>0){
        w=v;
        v=r;
        r=w%v;
        q=w/v;

    }

    return v;

}

int main(){
    int m;
    int n;
    cin>>m;
    cin>>n;
    cout<< calcGCD(n,m);
}