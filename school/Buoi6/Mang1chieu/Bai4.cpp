#include <iostream>
using namespace std;
int main()
{
    std::cout << "Chao mung den voi chuong trinh!" << std::endl;
    int a[100], n, x;
    cout << " Nhap n = ";
    cin >> n;
    for (int i = 0; i < n; i++)
    { 
        cout << " Nhap a[" << i << "] =";
        cin >> a[i];
    }
    cout << " Nhap x = ";
    cin >> x;
    bool timthay = false;
    for (int i = 0; i < n; i++)
    { 
        if (a[i] == x)
        { 
            timthay = true;
            cout << " Tim thay x = " << x << " tai vi tri i = " << i << endl;
        }
    }
    if (!timthay)
    {
        cout << " Khong tim thay x = " << x << " trong mang." << endl;
    }
    return 0;
}