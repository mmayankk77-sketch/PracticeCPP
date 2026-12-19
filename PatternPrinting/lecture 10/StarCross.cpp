#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<" Your Star Cross is: "<<endl;
    if( m%2==0 ) {cout<<"Can't Print Star Cross.";}
    else
        {for(int i =1 ;i<=m ; i++){
            for(int j=1 ; j<=m ; j++){
                if( i==j || i+j ==m+1) cout<<"* ";
                else cout<<"  ";
            }
        cout<<endl;
        }   
    }

}