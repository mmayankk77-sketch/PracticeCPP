#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // Method 1
    int n;
    cout<<"Enter your number:";
    cin>>n;
    int a=0, rev =0;
    while( n!=0){
        a=n%10;
        rev=rev*10 + a;
        n/=10;
    }
    cout<<"Reverse : "<<rev;
}