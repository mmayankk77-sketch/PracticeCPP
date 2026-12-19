#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    int n1,n2;
    cout<<"Enter your number:";
    cin>>n1;
    cout<<"Enter your power:";
    cin>>n2;
    int n3=1 ;
    if(n1==1) cout<<n1;
    else if (n1==0) cout<<"Final number : "<<0;
    else if (n2==0) cout<<"Final number : "<<1;
    else if (n1==0 && n2==0) cout<<"Final number : "<<0;
    else 
    {
        for( int i=1 ; i<=n2 ; i++ ){
            n3*=n1;
        }
    cout<<"Final number : "<<n3;
    }
}