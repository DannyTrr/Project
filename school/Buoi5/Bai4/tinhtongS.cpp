#include <iostream>
using namespace std;
int tinhTong(int n)
{ 
    int S = 0;
    for (int i =1 ; i<=n; i++)
    { 
        S+=i;
    }
    return S;
}
int main()
{ 
    int n;
    cout << " Nhap n: ";
    cin >> n;
    int S = tinhTong(n);
    cout << " Tong tu 1 den " << n << " la : " << S << endl;
    return 0;
}