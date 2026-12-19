#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 


    // cout<<" Your Star Triangle: "<<endl;
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i ;j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=i ;j++){
    //         cout<<i<<" ";
    //     }
    //     cout<<endl;
    // }

    // cout<<" Your Alphabet Triangle: "<<endl;
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i ;j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=i ;j++){
    //         cout<<(char)(i+64)<<" ";
    //     }
    //     cout<<endl;
    // }

    // // reverse pyramid 
    int stars=2*m-1;
    for(int i=1; i<=m ; i++){
        for(int j=1 ; j<=i; j++){
            cout<<"  ";
        }
        for(int j=1; j<=stars ;j++){
            cout<<"* ";
        }
        stars-=2;
        cout<<endl;
    }


}