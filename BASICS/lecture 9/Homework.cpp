#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // Q1.print the sum of number and its reverse.
    int x;
    cout<<"Enter your number:";
    cin>>x;
    int n=x, a=0 , rev =0 ;
    while( n!=0){
        a=n%10;
        rev=rev*10 + a;
        n/=10;
    }
    cout<<"Reverse : "<<rev<<endl;
    int sum = x + rev ;
    cout<<"Sum is : "<<sum;
}