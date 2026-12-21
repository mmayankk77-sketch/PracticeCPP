#include<bits/stdc++.h>
using namespace std ;
int fact(int a ){
    int factid=1;
    for(int i =1 ; i<=a ; i++){
        factid *= i;
    }
    return factid;
}
int main(){
    int n , r ;
    cout<<"Enter n : ";
    cin>>n;
    if (r>n){
        cout<<"Error!! , Please Input n greater and r smaller. ";
        return 1;
    }
    else {
        int nCr= fact(n) /(fact(r)*fact(n-r));
        cout<<"nCr : "<<nCr<<endl;
        int nPr= fact(n) /(fact(n-r));
        cout<<"nPr : "<<nPr<<endl;// Homework 
    }
    return 0 ;
}