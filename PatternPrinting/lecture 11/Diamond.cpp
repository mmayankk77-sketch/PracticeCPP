// 3 method to print diamond pattern 
#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<"Your Diamond is:"<<endl;

    // // method 1 only looping
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i;j++){ // for spaces 
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=2*i-1 ;j++){ // for sereis 
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }
    // for(int i=m-1; i>=1 ; i--){ // yahan par i ko m se ek kam rakhege beacuse yahan pe ek line kam chalani ha .
    //     for(int j=1 ; j<=m-i; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=2*i-1 ;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // // method 2 using variable
    // int nspaces=m-1; 
    // int nstars=1;
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=nspaces ;j++){ // for spaces 
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=nstars ;j++){ // for sereis 
    //         cout<<"* ";
    //     }
    //     nspaces--;
    //     nstars+=2;
    //     cout<<endl;
    // }
    // nspaces=1;
    // nstars=2*m-3;
    // for(int i=1; i<=m-1 ; i++){
    //     for(int j=1; j<=nspaces ;j++){ // for spaces 
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=nstars ;j++){ // for sereis 
    //         cout<<"* ";
    //     }
    //     nspaces++;
    //     nstars-=2;
    //     cout<<endl;
    // }

    // method 3 using nspaces and nstars. 
    int nspaces=m-1; 
    int nstars=1;
    for(int i=1; i<=2*m-1 ; i++){
        for(int j=1; j<=nspaces ;j++){ // for spaces 
            cout<<"  ";
        }
        for(int j=1; j<=nstars ;j++){ // for sereis 
            cout<<"* ";
        }
        if(i<m) {
            nspaces--;
            nstars+=2;
        }
        else{
            nspaces++;
            nstars-=2;
        }
        cout<<endl;
    }
}