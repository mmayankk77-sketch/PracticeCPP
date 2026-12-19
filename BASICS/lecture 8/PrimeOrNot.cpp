#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    // //  Method 1.(Ye method incomplete ha beacuse ye bhott baar loop chalayega.)
    // int n;
    // cout<<"Enter your number : ";
    // cin>> n;
    // int factors=0;
    // for(int i = 1 ; i<=n  ; i++){
    //     if( n%i==0 ){//factor aajayege
    //         factors++;
    //     }
    // }
    // cout<<"No.of Factors: "<<factors << endl ;

    // if ( factors ==1 ) {cout<<"It is 1.";}
    // else if ( factors>=3 ) {cout<<"It is Composite.";}
    // else  cout<<"It is Prime.";

    // Method 2.(ye thoda sa better ha because ye max time loop pe nhi chalega, ye sirf 1 and number itself ke alawa no. btayega if koi aaya toh composite and nhi aaya toh prime hi rahega . Yahan par yehi catch ha ki 1 ko bhi prime maan rha ha  )
    int n;
    cout<<"Enter your number : ";
    cin>> n;
    bool factors = false;  // by default prime man lete hai 
    for(int i = 2; i<=n-1  ; i++){
        if( n%i==0 ){//factor ek bhi aaya toh true ho jayega.
            factors = true;
            break;
        }
    }
    if( n==1) {cout<<n<<" is neither Prime nor Composite.";}
    else if (factors==true) {cout<<n<< " is a Composite Number.";}
    else {cout<<n<<" is a Prime Number";}
    
}