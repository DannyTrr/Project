#include <iostream>
using namespace std;
int main ()
{ 
    int n;
    cout << " Nhap n(n>0) : ";
    cin>> n;
    if (n<0)
    { 
        cout<< " Nhap lai n (n>0) : "<< endl;
        return 0;
    }
    cout << " Ket qua 1:";
    int dem =0;
    for (int i=1; i<=n; i++)
    { 
        if (n%i==0)
        { 
            cout << i<< " ";
            dem++;
        }
    }
    cout << "\n";
    cout << " Ket qua 2 :" << dem << endl;
    if( dem ==2)
    { 
        cout<<"Ket qua 3 :" << n<< " la so nguyen to"<<endl;
    }
    else
    { 
        cout<<"ket qua 3 :" << n<< " khong phai la so nguyen to"<<endl;
    }
    return 0;
}