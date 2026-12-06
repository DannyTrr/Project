#include <iostream>
using namespace std;
int main ()
{ 
    int n;
    cout << " Nhap n(n>0) : ";
    cin>> n;
    if (n < 0)
    { 
        cout<< " Nhap lai n (n>0) : "<< endl;
        return 0;
    }
    long long tongU = 0;
    for (int i=1; i<=n/2; i++)
    { 
        if ( n%i==0)
        { 
            tongU +=i;
        }
    }
    if ( tongU == n && n >1)
    { 
        cout << n<< " la so hoan hao " << endl;
    }
    else  
    {
        cout << n<< " khong phai la so hoan hao " << endl;
    }
    return 0;

}