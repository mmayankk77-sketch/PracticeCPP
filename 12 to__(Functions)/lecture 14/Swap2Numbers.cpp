#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter a And b : ";
    cin >> a >> b;

    // // With 3rd variable
    //int temp=a;
    //a=b;
    //b=temp;
    //cout<<"Swapped : "<< a <<" "<< b;

    // With only 2 variable
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "Swapped : " << a <<" "<< b;
}