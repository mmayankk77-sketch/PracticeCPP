#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m;
    cout<<" Your Odd Series Trianlge: "<<endl;
    
    // // Method 1 only looping
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=2*i-1 ;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // // method 2 with third variable
    // int stars=1;
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=stars ;j++){
    //         cout<<"* ";
    //     }
    //     stars+=2;
    //     cout<<endl;
    // }


    // //Reverse of odd triangle series
    // // method 1 using third variable 
    // int stars=2*m-1;
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=stars ;j++){
    //         cout<<"* ";
    //     }
    //     stars-=2;
    //     cout<<endl;
    // }

    // // Method 2 only looping
    for(int i=m; i>=1 ; i--){
        for(int j=1; j<=2*i-1 ;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    
}
