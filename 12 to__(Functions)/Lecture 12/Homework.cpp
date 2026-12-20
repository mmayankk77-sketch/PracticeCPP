#include<iostream>
using namespace std ;
//sum of Three 
void SumOfThree( int a , int b, int c ){
    cout<<a+b+c;
}
int main(){
    int a , b , c;
    cout<<"Enter a : ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    cout<<"Enter c : ";
    cin>>c;
    SumOfThree( a,b,c);
}