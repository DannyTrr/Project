#include <iostream>
using namespace std;
void Nhapmang(int a[], int n)
{ 
    for (int i=0; i < n; i++)
    { 
        cout << " Nhap a [ " << i << "]: ";
        cin >> a[i];
    }
}
void Xuatmang(int a[], int n)
{ 
    cout << " Mang : ";
    for (int i = 0; i < n; i++ )
    { 
        cout << a[i] << " ";
    }
    cout << endl;
}
long long tinhTong(int a[], int n)
{ 
    long long tong = 0;
    for (int i = 0; i < n; i++)
    { 
        tong += a[i];
    }
    return tong;
}
int timMax(const int a[], int n)
{ 
    int Max = a[0];
    for (int i = 1; i < n; i ++)
    { 
        if (a[i] > Max)
        { 
            Max = a[i];
        }
    }
    return Max;
}
int main()
{ 
    int a[100], n;
    cout << " Nhap n = " ;
    cin >> n;
    Nhapmang(a, n);
    Xuatmang(a, n);
    cout << " Tong : " << tinhTong(a, n) << endl;
    cout << " Max : " << timMax(a, n) << endl;
    return 0;
}