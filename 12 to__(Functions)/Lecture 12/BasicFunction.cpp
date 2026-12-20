#include<iostream>
using namespace std ;
void Anu(){
    cout<<"My Name is Anu "<<endl;
}
void Raj(){
    Anu();
    cout<<"My Name is Raj "<<endl;
}
void Ram(){
    cout<<"My Name is Ram "<<endl;
    Raj();
}
int main(){
    cout<<" Hello User"<<endl;
    Ram(); // calling function 
}