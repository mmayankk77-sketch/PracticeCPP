#include<bits/stdc++.h>
using namespace std ;

int x=100;// Global VAriable

void change (){
    x=50;
}
int main(){
    // int x =80;
    cout<<x<<endl;
    change();// ye wala func global variable ko change karega not local wale ko.
    cout<<x<<endl;
    // local has priority wrt global variable in the cout func only and the value of local one would NOT change if any other function than main is changeing the value of local variable.
}