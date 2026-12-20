#include<iostream>
using namespace std ;
void maxOfTwo( int a , int b ){// two no. ko receive karega and max ko return karega 
    if( a<b ) cout<<b<<" is Greater.";
    else cout<<a<<" is Greater."; 
}
int main(){
    int a , b;
    cout<<"Enter a : ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    // cout<<"Max of Two Number : "<<endl;
    maxOfTwo( a , b );
}