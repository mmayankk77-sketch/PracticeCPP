#include <iostream>
using namespace std ;
int main(){
    int n  ;
    cout<<"Enter n : ";
    cin>>n; 
    cout<<"Your Number Spiral is:"<<endl;

    // // pattern 1 
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=n ;j++){
    //         if(i<=j) {
    //             cout<<i<<" ";
    //         }
    //         else {
    //              cout<<j<<" ";
    //         }
    //     }
    //     cout<<endl;
    // }

    // // pattern 2  method 1 
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=n ;j++){
    //         cout<<min(i,j)<<" ";
    //     }
    //     for(int j=3 ; j>=1 ; j--){
    //         cout<<min(i,j)<<" ";
    //     }
    //     cout<<endl;
    // }
    // for(int i=3; i>=1 ; i--){
    //     for(int j=1; j<=n ;j++){
    //         cout<<min(i,j)<<" ";
    //     }
    //     for(int j=3 ; j>=1 ; j--){
    //         cout<<min(i,j)<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern 2  method 2 
    // Yahan pe condition (jab i>n and j>n ) use karna hoga tabhi spiral correct ayega 
    for(int i=1; i<=2*n-1 ; i++){
        for(int j=1; j<=2*n-1 ;j++){
            int a=i , b=j ;
            if(i>n) a=2*n-i ;
            if(j>n) b=2*n-j ;
            cout<<min(a,b)<<" ";
        }
        cout<<endl;
    }
}
