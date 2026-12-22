#include<bits/stdc++.h>
using namespace std;


void pattern1 (int n){
    for (int i=1;i<=n;i=i+1){
                for (int j=1; j<=n; j=j+1){
                    cout<<"*";
                }
                cout<< endl;
            }
        }
void pattern2 (int n){
    for (int i=1;i<=n;i=i+1){
                for (int j=1; j<=i; j=j+1){
                    cout<<"*";
                }
                cout<< endl;
            }
        }
void pattern3(int n){
    for (int i=1;i<=n;i=i+1){
        for(int j =1;j<=i; j=j+1){
            cout<<j;
        }
        cout<<endl;
    }

}
void pattern4(int n){

    for(int i=1;i<=n;i+=1){
        for (int j=1; j<=i;j+=1){
            cout<<i;
        }
        cout<< endl;
    }
}
void pattern5(int n){

    for(int i=n; i>=1; i=i-1){
        for(int j=1;j<=i;j=j+1){
            cout<<"x";
        }
        cout<<endl;
    }

}
void pattern6(int n){

    for(int i=n; i>=1; i=i-1){
        for(int j=1;j<=i;j=j+1){
            cout<<j;
        }
        cout<<endl;
    }

}
void pattern7(int n){

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i+n-1; j++){
            if(j>=n-i+1){
                cout<< "x";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }




}
void pattern8(int n){
    for( int i=1; i<=n;i++ ){
        for(int j=1; j<= 2*n-i; j++){
            if(j>=i){cout<< "x";}
            else{cout<<" ";}
            

        }
        cout<< endl;
    }
}
void pattern9(int n){
    // for(int i=1;i<=2*n;i++){
    //     if (i<=n){
    //        for(int j=1; j<=i+n-1; j++){
    //         if(j>=n-i+1){
    //             cout<< "x";
    //         }
    //         else{
    //             cout<<" ";
    //         }}}
    //     else {
    //         for(int j=1; j<= 3*n-i; j++){
    //         if(j>=i-n){cout<< "x";}
    //         else{cout<<" ";}}
    //     }
    //     cout<<endl;
    // }
    pattern7(n);
    pattern8(n);
}
void pattern10(int n){

    // for(int i=1; i<=2*n-1; i++){
    //     if (i<=n){
    //         for(int j=1; j<=i; j++){
    //             cout<<"*";
    //         }
    //     }
    //    else{
    //     for(int j=i-n; j<=n-1; j++){
    //         cout<<"*";
    //     }
    // }
    // cout<< endl;
    // }   

    pattern2(n);
    pattern5(n-1);
}
void pattern11(int n){

    for (int i=1; i<=n; i++){
        for(int j=i; j>=1; j--){
            cout<< j%2;
        }
        cout<< endl;

    }
}
void pattern12(int n){

    for(int i=1;i<=n;i++){
        for (int j=1; j<=i; j++){
            cout<< j;
        }
        for (int j=1; j<=2*n-2*i;j++){
            cout<< ' ';

        }
        for(int j=i; j>=1; j--){
            cout<< j;
        }
        cout<< endl;
    }
}
void pattern13(int n){
    int a=1;
    for(int i=1; i<=n; i++){
        for(int j=1;j<=i;j++){
            cout<<a<<" ";
            a=a+1;

        }
        cout<< endl;
    }
}
void pattern14(int n){

    for(int i=1;i<=n;i++){
        for (char j= 'A'; j<='A'+i-1; j++){
            cout<< j<< ' ';
        }
        cout<< endl;
    }
}
void pattern15(int n){

    for(int i=1; i<=n; i++){
        for(char j='A'; j<= 'A'+n-i; j++){
            cout<< j<< ' ';
        }
        cout<< endl;
    }
}
void pattern16(int n){
    char a='A';
    for(int i = 1 ; i <= n ; i++ ){
        for( int j=1; j<=i; j++){
            cout<<a;
        }
        a++;
        cout<<endl;
    }
}
void pattern17(int n){

    for( int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){
            cout<<' ';
        }
        for(char j='A'; j<='A'+i-1; j++){
            cout<< j;
        }
        for(char j='A'+i-2; j>='A'; j--){
            cout<< j;
        }
        cout<< endl;
    }
}
void pattern18(int n){

    for(int i=1; i<=n; i++){
        for(char j= 'A'+n-i; j<= 'A'+n-1; j++){
            cout<< j;
        }
        cout<<endl;
    }

}
void pattern19(int n){

    for(int i=1; i<=2*n; i++ ){
        for( int j=1; j<=2*n; j++){
            if(i<=n){
                if(j>n-i+1 && j<n+i){
                    cout<<' ';
                }
                else{
                    cout<< '*';
                }
            }
            else{
                int k=i-n;
                if (j>k && j<2*n-k+1){
                    cout<< ' ';
                }
                else{
                    cout<<'*';
                }
            }
        }
        cout<< endl;
    }
}
void pattern20(int n){

        for (int i=1; i <= 2*n - 1; i++ ){
            for( int j=1; j<=2*n; j++){
                if(i<=n){
                    if(j<=i || j>=2*n-i+1){
                        cout<< "*";
                    }
                    else{
                        cout<<" ";
                    }
                }
                else{
                    int k=i-n;
                    if(j<=n-k || j>=n+k+1){
                        cout<<"*";

                    }
                    else{
                        cout<<" ";
                    }
                }
            }
            cout<< endl;
        }

}
void pattern21(int n){

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(i==1 || i==n || j==1 || j==n){
                cout<<"*";
            }
            else{cout<<" ";}
          
        }
        cout<<endl;
    }

}
void pattern22(int n){

    for(int i=1; i<=2*n-1; i++){
        int b=i-1;
        int l=i;
        if(i>n){
            b=2*n-i-1;
            l=2*n-i;
        }
        int k=n;
        
        for(int j=1; j<=2*n-1; j++){
            if(j<=2*n-l){
                if (b>0){
                    cout<<k;
                    k=k-1;
                    b=b-1;
                }
                else{
                    cout<<k;
                }
            }
            else{
                k=k+1;
                cout<<k;
            }

        }
        cout<<endl;
    }
    cout<<endl;

    /*Striver's Method using minimum distance from a point
    for n=3
    33333       00000
    32223       01110
    32123  -->  01210 (each element in this matrix is made from min distances from top,bottom,right,left of each point)
    32223       01110
    33333       00000
    */
   
    for(int i=1;i<=2*n-1;i++){
        for(int j=1;j<=2*n-1;j++){
            int top=i-1;
            int bottom= 2*n-1-i;
            int left=j-1;
            int right = 2*n-1-j;
            cout<< n-(min(min(top,bottom),min(left,right)));
        }
        cout<<endl;
    }
}








int main(){
    vector<int> v={};
    cout<< v.empty()<<endl;
    int n;
    int a;
    cout<< "number n: ";
    cin>> n;
    cout << "pattern number: ";
    cin >> a;
    cout<< endl<<"  "<< endl;
if (a == 1) {
        pattern1(n);
    }
    if (a == 2) {
        pattern2(n);
    }
    if (a == 3) {
        pattern3(n);
    }
    if (a == 4) {
        pattern4(n);
    }
    if (a == 5) {
        pattern5(n);
    }
    if (a == 6) {
        pattern6(n);
    }
    if (a == 7) {
        pattern7(n);
    }
    if (a == 8) {
        pattern8(n);
    }
    if (a == 9) {
        pattern9(n);
    }
    if (a == 10) {
        pattern10(n);
    }
    if (a == 11) {
        pattern11(n);
    }
    if (a == 12) {
        pattern12(n);
    }
    if (a == 13) {
        pattern13(n);
    }
    if (a == 14) {
        pattern14(n);
    }
    if (a == 15) {
        pattern15(n);
    }
    if (a == 16) {
        pattern16(n);
    }
    if (a == 17) {
        pattern17(n);
    }
    if (a == 18) {
        pattern18(n);
    }
    if (a == 19) {
        pattern19(n);
    }
    if (a == 20) {
        pattern20(n);
    }
    if (a == 21) {
        pattern21(n);
    }
    if (a == 22) {
        pattern22(n);
    }

    
    cout<< endl<<"  "<< endl;
    return 0;
}