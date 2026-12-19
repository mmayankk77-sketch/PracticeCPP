#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // // Method 1
    // int n;
    // cout<<"Enter your number:";
    // cin>>n;
    // int count=0;
    // while( n/=10){
    //     count++;
    // }
    // cout<<"The number of Digits is : "<<count+1;

    // Method 2. 
    int n;
    cout<<"Enter your number:";
    cin>>n;
    int count=0;
    if( n==0 ) count++;
    while( n!=0 ){
        n/=10;
        count++;
    }
    cout<<"The number of Digits is : "<<count;

}