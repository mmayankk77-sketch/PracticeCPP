#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m;
    cout<<"Your Odd Number Triangle is:"<<endl;
    for(int i=1;i<=m;i++){
        for( int j=1 ; j<=i ; j++){
        cout<<2*j-1<<" ";
        }
        cout<<endl;
    }
}