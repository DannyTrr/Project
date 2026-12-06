#include <iostream>
#include <iomanip>
using namespace std;
int main ()
{ 
    int n;
    cout << " Nhap n(n>0) :";
    cin>> n;
    if (n<0)
    { 
        cout<< "nhap lai n (n>0) :";
        return 0;
    }
    double S = 0.0;
    for (int i=1; i<=n; i++)
    { 
        S += 1.0/i;
    }
    cout << fixed << setprecision (2);
    cout << " Tong thuong S(n) = "<< S;
    return 0;
}