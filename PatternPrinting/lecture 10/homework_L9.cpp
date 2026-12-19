#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // // aplhabet square 4
    // int m , n ;
    // cout<<"Enter number of rows : ";
    // cin>>m; 
    // cout<<"Enter number of cols : ";
    // cin>>n; 
    // cout<<"Your Alphabet Rectangle of "<<m<<" x "<<n<<endl;
    // for(int i=1 ; i<=m ;i++ ){
    //     for(int j=1 ; j<=n ; j++){
    //        if(i%2!=0) {cout<<(char)(i+96)<<" ";}
    //        else  {cout<<(char)(i+64)<<" ";}
    //     }
    //     cout<<endl;
    // }

    // alphanumeric triangle 1
    int a;
    cout<<"Enter a :";
    cin>>a;
    for(int i=1 ; i<=a ;i++ ){
        for(int j=1 ; j<=i ; j++){
            if( i%2==1 ) {cout<<j<<" ";}  
            else if( i%2==0 ) {cout<<(char)(j+64)<<" ";}  
        }
        cout<<endl;
    }
}