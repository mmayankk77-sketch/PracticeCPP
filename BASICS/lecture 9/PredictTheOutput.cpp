#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // //  Question 1
    // int x=4, y=0, z;
    // while( x>=0){
    //     x--;
    //     y++;
    //     if( x==y ) continue;
    //     else cout<<x<<" "<<y<<endl;

    // // Question 2
    // int x=4, y=0 ;
    // while( x>=0){
    //     if( x==y ) 
    //         break;
    //     else 
    //         cout<<x<<" "<<y<<endl ;
    //     x--;
    //     y++;
    // }

    int x=10;
    while(x/=2){// yahan par redeclaration ho rha and tab tak loop chalega tab tak condition true ha jaise hi condition false ho jayega toh ye loop break ho jayega 
        cout<<"Hello"<<endl;
    }
}