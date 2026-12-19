#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    int x;
    cout<<"Enter your number:";
    cin>>x;
    int factorial=1;
    for( int i=1 ; i<=x ; i++ ){
        factorial *= i;
    }
    cout<<"Factorial : "<<factorial;
}