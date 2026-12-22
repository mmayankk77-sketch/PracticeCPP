#include <bits/stdc++.h>
using namespace std;

// // Case 1 {
// void fun(){
//     cout<<"Hello!! "<<endl;
// }
// void fun( int x ){
//     cout<<"Good Moring "<<endl;
// }
// // void fun( int x=34 ){this will create error beacause distinguishing between both fun function wont be poosible.
// //     cout<<"Hello!!"<<endl;
// // }
// void fun( int x , int y ){
//     cout<<"Aur Sunao ?  "<<endl;
// }
// int main(){
//     fun();
//     fun(34);
//     fun(34,56);
// }
// // }

// CAse 2
// // {
// void fun(int x)
// {
//     cout << "Hello integer !!" << x << endl;
// }
// void fun(char x)
// {
//     cout << " Hello character !! " << x << endl;
// }
// void fun(double x)
// {
//     cout << " Hello decimal !!" << x << endl;
// }
// int main()
// {
//     fun(7);
//     fun('a');
//     fun(7.5623);
// }
// // }
// // Case 3 
// {
void fun(int x, char y)
{
    cout << "Hola!" << endl;
}
void fun(char y, int x)
{
    cout << "Amigo!" << endl;
}

int main()
{
    // fun(34,97)// because type casting nhi ho payega dueto two option available konse mein jayega ye nhi smj pate ha compiler .
    fun(7,'S');
    fun('A',78);
}
// }