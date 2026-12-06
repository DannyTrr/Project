#include <iostream>
#include <iomanip>
using namespace std;
double tinhtongS(int n)
{ 
    double S = 0;
    for ( int i = 1; i <= n; i++)
    { 
        S+= 1.0/(i*(i+1)*(i+2));
    }
    return S;
}
int main()
{ 
    int n;
    do 
    { 
        cout << " Nhap n: ";
        cin >> n;
        if (n < 1 || n > 45)
        { 
            cout << " n khong hop le. Vui long nhap lai ! " << endl;
        }
    }while ( n < 1 || n > 45);
    double tong = tinhtongS(n);
    cout << fixed << setprecision(2);
    cout << "  S =" << tong << endl;
    return 0;
}