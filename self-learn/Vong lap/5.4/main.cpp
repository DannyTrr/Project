#include <iostream>
using namespace std;
int main ()
{ 
    long long a, b;
    cout << " Nhap a : " ;
    cin>> a;
    cout << " Nhap b : ";
    cin>> b;
    if ( a<0 || b<0)
    { 
        cout << " Nhap lai a, b (a>0, b>0) : "<< endl;
        return 0;
    }
    long long x =a, y =b;
    while ( y!=0)
    { 
        long long r = x%y;
        x = y;
        y = r;
    }
    cout << " UCLN " << x << endl;
    cout << " BCNN " << (a*b)/x << endl;
    return 0;
    
}