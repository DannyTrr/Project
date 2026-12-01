#include <iostream> 
using namespace std;
void Nhapmang(int a[], int n)
{ 
    for (int i = 0; i < n; i++)
    { 
        cout << " Nhap a[" << i << "] = ";
        cin >> a[i];
    }
}
void Xuatmang(int a[], int n)
{ 
    for (int i = 0; i<n; i++)
    { 
        cout << a[i] << " ";
    }
    cout << endl;
}
bool lasoNguyento(int x)
{ 
    if (x < 2)
    { 
        return false;
    }
    for (int i = 2 ; i*i <=x; i++)
    { 
        if (x % i == 0)
        { 
            return false;
        }
    }
    return true;
}
void invitrisoNT( const int a[], int n)
{ 
    bool timthay = false;
    for (int i = 0; i < n; i++)
    { 
        if (lasoNguyento(a[i]))
        { 
            timthay = true;
            cout << "so nguyen to : " << a[i] << " tai vi tri : " << i << endl;
        }
    }
    if (!timthay)
    {
        cout << "Khong co so nguyen to trong mang." << endl;
    }
}
int demsoNguyento(const int a[], int n)
{ 
    int dem = 0;
    for (int i = 0; i <n; i++)
    { 
        if (lasoNguyento(a[i]))
        { 
            dem++;
        }
    }
    return dem;
}

long long tongsoNguyento(const int a[], int n)
{ 
    long long tong = 0;
    for (int i = 0; i < n; i++)
    { 
        if (lasoNguyento(a[i]))
        { 
            tong += a[i];
        }
    }
    return tong;
}
void hoandoi(int *x, int *y)
{ 
    int tam = *x;
    *x = *y;
    *y = tam;
}
void sapxepTangdan(int a[], int n)
{ 
    for (int i = 0; i < n-1; i++)
    { 
        for (int j = i + 1; j<n; j++)
        { 
            if (a[i] > a[j])
            { 
                hoandoi(&a[i], &a[j]);
            }
        }
    }
}
long long tinhTong(const int a[], int n)
{ 
    long long tong = 0;
    for (int i = 0; i< n; i++)
    { 
        tong += a[i];
    }
    return tong;
}
int main()
{ 
    int a[100], n;
    cout << " Nhap n=";
    cin >> n;
    cout << " Mang ban dau : ";
    Nhapmang(a, n);
    Xuatmang(a, n);
     cout << " So luong so nguyen to : " << demsoNguyento(a, n) << endl;
    invitrisoNT(a, n);
    sapxepTangdan(a, n);
    cout << " Mang sau khi sap xep tang dan : ";
    Xuatmang(a, n);
    cout << " Tong cac so nguyen to : " << tongsoNguyento(a, n) << endl;
    cout << " Tong cac so : " << tinhTong(a, n) << endl;
    return 0;
}