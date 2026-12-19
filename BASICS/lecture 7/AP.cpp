#include <iostream>
using namespace std;
int main(){
    // // 2 5 8 11 14 17 20 .......upto n 
    // // method 1. 
    // int n;
    // cout << "Enter no. of terms :";
    // cin >> n;
    // // nth term nikalp i.e An= a-(n-1)d hers is 3n-1
    // for( int i=2 ; i<=3*n-1 ; i+=3 ){
    //     cout<<i<<" ";
    // }

    // // 2 5 8 11 14 17 20 .......upto n 
    // // method 2. 
    // int n;
    // cout << "Enter no. of terms :";
    // cin >> n;
    // for( int i=1 ; i<=n ; i++ ){
    //     cout<<3*i-1<<" ";
    // }

    // // 2 5 8 11 14 17 20 .......upto n 
    // // method 3. 
    // int a=2;
    // int n;
    // cout << "Enter no. of terms :";
    // cin >> n;
    // for( int i=1 ; i<=n ; i++ ){
    //     cout<<a <<" ";
    //     a+=3;
    // }

    // GENERAL TERM OF AN AP.(YES)
    int a , d , n ;
    cout <<"Enter 1st number :";
    cin >> a;
    cout <<"Enter diff of AP :";
    cin >> d;
    cout <<"Enter no. of terms :";
    cin >> n;
    cout<<"The AP is :" ;
    for ( int i=1 ; i<=n ;i++ ){
        cout<< a <<" ";
        a+=d;
    }
}