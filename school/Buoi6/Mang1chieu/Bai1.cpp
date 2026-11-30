#include <iostream>
using namespace std;
int main()
{ 
    int a[100], n;
    long long tong = 0;
    cout << " Nhap n = ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << " Nhap a[" << i << "] = ";
        cin >> a[i];
        tong += a[i];
    }
    cout << " Tong = " << tong << endl;
}