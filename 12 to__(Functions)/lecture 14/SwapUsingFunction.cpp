#include <bits/stdc++.h>
using namespace std;

void swap(int &a , int &b){// alias '&' operator is required beacause a nd b are local variable to the main and cant be used in other function .
    
    int temp = a ;
    a = b ;
    b = temp ;
}

int main()
{
    int a, b;
    cout << "Enter a And b : ";
    cin >> a >> b;

}