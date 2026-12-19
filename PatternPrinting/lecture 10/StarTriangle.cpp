#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<" Your Star Triangle: "<<endl;

    //  pattern 1 
    for(int i=1 ; i<=m ;i++ ){
        for(int j=1 ; j<=m ; j++){
            if(i>=j) {cout<<"* ";}
        }
        cout<<endl;
    }

    //  pattern 2
     
    // for(int i=1 ; i<=m ;i++ ){
    //     for(int j=1 ; j<=m ; j++){
    //         if(i!=j) {cout<<"  "; }
    //         else {cout<<"* ";}  
    //     }
    //     cout<<endl;
    // }

    // //  pattern 3 mtd 1 (horizontally flipped)
    // for ( int i=1 ; i<=m ; i++){
    //     for(int j=1 ; j<=m ; j++){
    //         if ( i+j > m+1 ) { cout<<" ";}
    //         else  { cout<<"* ";}
    //     }
    //     cout<<endl;
    // }    
    
    // // pattern 3 mtd 2 (horizontally flipped)
    // for ( int i=m ; i>=1 ; i--){
    //     for(int j=m ; j>=1 ; j--){
    //         if( i+j>= m+1 ) {cout<<"* ";}
    //     }
    //     cout<<endl;
    // }    

    // // pattern 3 mtd 3(using third variable) (horizontally flipped)
    // int a=m;
    // for ( int i=1 ; i<=m ; i++){
    //     for(int j=1 ; j<=a ; j++){
    //         {cout<<"* ";}
    //     }
    //     a--;
    //     cout<<endl;
    // }    

}