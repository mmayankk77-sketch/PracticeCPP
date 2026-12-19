#include <iostream>
using namespace std ;
int main(){
    int m  ;
    cout<<"Enter m : ";
    cin>>m; 
    cout<<" Your Star Triangle: "<<endl;

    // // Vertically flipped Method 1.
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m ;j++){
    //         if( j+i > m ) cout<<"* ";
    //         else cout<<"  ";
    //     }
    //     cout<<endl;
    // }

    // // method 2 verticalyy flipped.
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m ;j++){
    //         if( j+i <= m ) cout<<"  ";
    //         else cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // // method 3: ek loop ke ander 2 loop lekin variable 2 hi hai 
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i ;j++){
    //      cout<<"  ";
    //     }
    //     for(int j=1; j<=i ;j++){
    //      cout<<"* ";
    //     }
    //     cout<<endl; 
    // }

    // // number triangle vertically flipped ( Yahan pe nested looping nhi use ho payega because-- yahan pe two loop of same variable inside a single loop ka concept lagega.)
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m ;j++){
    //         if( j < m-i ) cout<<"  ";
    //         else cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    // // number triangle vertically flipped (1).
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i ;j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=i ;j++){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    // // number triangle vertically flipped(2).
    // for(int i=1; i<=m ; i++){
    //     for(int j=1; j<=m-i ;j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1; j<=i ;j++){
    //         cout<<i<<" ";
    //     }
    //     cout<<endl;
    // }

}