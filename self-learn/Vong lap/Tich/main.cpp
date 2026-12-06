#include <iostream>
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
    long long S = 1; 
    for (int i=1; i<=n; i++ )
    { 
        S*=i;
    }
    cout<< " Tich S(n) = "<< S;
    return 0;

}