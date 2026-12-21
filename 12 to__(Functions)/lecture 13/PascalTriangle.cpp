#include<bits/stdc++.h>
using namespace std ;
int fact(int a ){
    int factid=1;
    for(int i =1 ; i<=a ; i++){
        factid *= i;
    }
    return factid;
}
int nCr(int n ,int r ){
    return fact(n) /(fact(r)*fact(n-r));
}
int main(){
    int n , r ;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"Your Pascal Triangle : "<<endl;
    
    for( int i=0; i<=n ; i++){
        for( int j=0; j<=n-i ; j++){
            cout<<" ";
        }
        for( int j=0; j<=i ; j++){
            cout<<nCr(i,j)<<" ";
        }
        cout<<endl;
    }
    return 0 ;
}