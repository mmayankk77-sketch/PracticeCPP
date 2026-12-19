#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<" Your Floyd's Triangle is: "<<endl;
    int n=1;
    for(int i=1 ; i<=m ;i++ ){
        for(int j=1 ; j<=i ; j++){
            cout<<n<<" ";
            n++;
        }
        cout<<endl;
    }
}