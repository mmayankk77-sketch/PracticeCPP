#include <iostream>
using namespace std;
int main(){

    // for( int i=0 ; i<5 ; i++){
    //     cout<<"Good Morning"<<endl; }

    // int n ;
    // cout<<"Enter your number";
    // cin>>n;
    // for(n; n<5 ;n++){
    //     cout<<"hello"; }
    
    // // Q. Print numbers from 1 to 10 ? 
    // for( int i=0 ; i<=10 ; i++ ){
    //     cout<<i<<" ";
    // }

    // //method 1 (100 iterations hoga)
    // // Q. Print even numbers from 1 to 100 ?
    // for( int i=1; i<=100; i++){
    //     if( i%2==0 ) cout<<i<<" ";
    // }

    // //method 2 (only 50 iterations hoga)
    // // Q. Print even numbers from 1 to 100 ?
    // for( int i=2; i<=100; i+=2){
    //     cout<<i<<" ";
    // }

    // //method 3 (only 50 iterations hoga)
    // // Q. Print even numbers from 1 to 100 ?
    // for( int i=1; i<=50; i++){ 
    //     cout<<2*i<<" ";
    // }

    // // HOMEWORK
    // // Q. Print all odd numbers divisible by 3 from 1 to 100 ?
    // // method 1 (100 iterations hoga)
    // for( int a=1 ; a<=100 ;a++){
    //     if( a%2==1 )  {if( a%3==0 ) cout<<a<<" ";}
    // }
    
    // //method 2 (50 iterations hoga if using AP method to solve the question.)
    for( int a=3 ; a<=50 ; a+=6){
        if( a%2==1 )  {if( a%3==0 ) cout<<a<<" ";}
    }
} 
