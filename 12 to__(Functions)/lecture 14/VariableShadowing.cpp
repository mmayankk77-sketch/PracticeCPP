#include<bits/stdc++.h>
using namespace std ;
int main(){
    int x =90;
    {
        int x=70;// this will create an new variable x inside this block only but outside th block, the original x will be used .
        // x=80;// this will reassign the original variable .
    }
    cout<<x<<endl ;
}