#include<bits/stdc++.h>
using namespace std ;

// void fun( int a ){
//     cout<<a<<endl;
//     if(a>12) return;
//     cout<<a*a<<endl;
// }
int product( int a , int b ){
    return a*b ;
}
int main(){
    int a , b ;
    cout<<"Enter a : ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    cout<<product(a,b)<<endl;
    cout<<max(a,b);
}