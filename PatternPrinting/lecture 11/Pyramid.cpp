#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<" Your Pyramid is : "<<endl;

    // method 2 universal method of two extra variables 
    int nspaces=m-1; 
    int nstars=1;
    for(int i=1; i<=m ; i++){
        for(int j=1; j<=nspaces ;j++){ // for spaces 
            cout<<"  ";
        }
        for(int j=1; j<=nstars ;j++){ // for sereis 
            cout<<"* ";
        }
        nspaces--;
        nstars+=2;
        cout<<endl;
    }

    
    // // Method 1 only looping
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i;j++){ // for spaces 
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=2*i-1 ;j++){ // for sereis 
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // // REVERSE OF PYRAMID 

    // // method 1 using variable 
    // int stars=2*m-1;
    // for(int i=1; i<=m ; i++){
    //     for(int j=1 ; j<=i; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=stars ;j++){
    //         cout<<"* ";
    //     }
    //     stars-=2;
    //     cout<<endl;
    // }

    // // method 2 using looping 
    // for(int i=m; i>=1 ; i--){
    //     for(int j=1 ; j<=m-i; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=2*i-1 ;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }
    
}