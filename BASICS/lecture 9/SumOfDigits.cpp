#include <iostream>
#include <cmath>
using namespace std ;
 int main(){
    // Method 1
    int n;
    cout<<"Enter your number:";
    cin>>n;
    int sum=0;
    int a;
    while( n!=0 ){
        a=n%10;
        sum+=a;
        n/=10;
    }
    cout<<"Sum : "<<sum;
}