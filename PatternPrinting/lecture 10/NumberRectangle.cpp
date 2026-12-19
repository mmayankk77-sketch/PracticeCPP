#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // // Pattern 1 
    // int m , n ;
    // cout<<"Enter number of rows : ";
    // cin>>m; 
    // cout<<"Enter number of cols : ";
    // cin>>n; 
    // cout<<"Your Number Rectangle of "<<m<<" x "<<n<<endl;
    // for(int i=1 ; i<=m ;i++ ){
    //     for(int j=1 ; j<=n ; j++){
    //         cout<<j<<" "; 
    //     }
    //     cout<<endl;
    // }
    // number square ke liye rows and cols ko hata ke single variable rakh lo and m and n ki jagah pe rakh do jisse square ban jayega 
     
    // pattern 2 
    int m , n ;
    cout<<"Enter number of rows : ";
    cin>>m; 
    cout<<"Enter number of cols : ";
    cin>>n; 
    cout<<"Your Number Rectangle of "<<m<<" x "<<n<<endl;
    for(int i=1 ; i<=m ;i++ ){
        for(int j=1 ; j<=n ; j++){
            cout<<i<<" "; 
        }
        cout<<endl;
    }
}
