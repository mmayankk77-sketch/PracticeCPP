#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<"Your Bridge is:"<<endl;

    // method 1 
    // for First Row 
    for(int i=1 ; i<=2*m-1 ; i++){
        cout<<"* ";
    }
    cout<<endl;
    m--;
    // 1loop mein 3 loop 
    for(int i=1; i<=m ; i++){
        for(int j=1; j<=m-i+1 ;j++){// for hor.fillped triangle stars
            cout<<"* ";
        }
        for(int j=1; j<=2*i-1 ;j++){// for spaces 
            cout<<"  ";
        }
        for(int j=1; j<=m-i+1 ;j++){// for hor.fillped triangle stars 
            cout<<"* ";
        }
        cout<<endl; 
    }

    
}