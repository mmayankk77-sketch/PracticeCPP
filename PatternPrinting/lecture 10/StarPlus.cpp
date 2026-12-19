#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<" Your Star Plus is: "<<endl;
    int mid= (m+1)/2;
    if( m%2==0 ) {cout<<"Can't Print Star Plus.";}
    else
        {for(int i =1 ;i<=m ; i++){
            for(int j=1 ; j<=m ; j++){
                if(i==mid || j==mid) cout<<"* ";
                else cout<<"  ";
            }
        cout<<endl;
        }   
    }
}