#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    int m , n ;
    cout<<"Enter number of rows : ";
    cin>>m; 
    cout<<"Enter number of cols : ";
    cin>>n; 
    cout<<"Your Alphabet Rectangle of "<<m<<" x "<<n<<endl;
    for(int i=1 ; i<=m ;i++ ){
        for(int j=1 ; j<=n ; j++){
            cout<<(char)(j+64)<<" ";
        }
        cout<<endl;
    }

    // // homework
    // int m , n ;
    // cout<<"Enter number of rows : ";
    // cin>>m; 
    // cout<<"Enter number of cols : ";
    // cin>>n; 
    // cout<<"Your Alphabet Rectangle of "<<m<<" x "<<n<<endl;
    // for(int i=1 ; i<=m ;i++ ){
    //     for(int j=1 ; j<=n ; j++){
    //         cout<<(char)(j+96)<<" ";
    //     }
    //     cout<<endl;
    // }
}