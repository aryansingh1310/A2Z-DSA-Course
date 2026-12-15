#include<bits/stdc++.h>
using namespace std;


void count(int n){
	// Write your code here.
	int num=n;
	int give=0;

	while(num>0){
		int digit= num%10;
		num=num/10;
		if(digit!=0 && n%digit==0){
			give++;
		}

	}
	cout<<give;
}

int main(){
    int n;
    cin>>n;
    count(n);
    return 0;
}
