#include <iostream>
#include <iomanip>
using namespace std;
void Nhapmang( int a[], int n)
{ 
    for (int i = 0; i < n; i++)
    {
    cout << "a[" << i << "] =" ;
    cin >> a[i];
    }
}
void Xuatmang(int a[], int n)
{ 
    for(int i = 0; i < n; i++)
    { 
        cout<< a[i] << " ";
    }
    cout << endl;
}
long long tinhTongchiahetcho2va3(int a[], int n)
{ 
    long long tong = 0;
    for(int i = 0; i < n; i++)
    { 
        if(a[i] % 2 == 0 && a[i] % 3 ==0)
        { 
            tong += a[i];
        }
    }
    return tong;
}
bool laSonguyenTo(int x)
{
    if (x < 2)
    { 
        return false;
    }
    for (int i = 2; i * i <= x; i++)
    { 
        if (x % i == 0)
        { 
            return false;
        }
    }
    return true;
}
void xulysoNguyento(int a[], int n)
{ 
    int dem = 0;
    cout << " Cac so nguyen to trong mang : ";
    for (int i = 0; i < n; i++)
    { 
        if(laSonguyenTo(a[i]))
        { 
            cout << a[i] << " ";
            dem ++;
        }
    }
    cout << " So luong so nguyen to = " << dem << endl;
}
int them1phantuvaomang(int a[], int n)
{ 
    int x;
    cout << " Nhap phan tu can them vao mang :";
    cin >> x;
    a[n] = x;
    return n + 1;
}
void sapXepGiamdan(int a[], int n)
{ 
    for(int i = 0; i < n-1 ; i++)
    { 
        for (int j= i+1; j < n; j++)
        { 
            if (a[i] < a[j])
            { 
                int tam = a[i];
                a[i] = a[j];
                a[j] = tam;
            }
        }
    }
}
int main()
{ 
  int a[32];
  int n;
  do 
  { 
    cout << " Nhap so phan tu n :" ;
    cin >> n;
    if (n <=1 || n > 32)
    { 
        cout<< " So phan tu khong hop le, vui long nhap lai :"<< endl;
    }
  }while (n <=1 || n > 32);
  Nhapmang(a, n);
  cout << " Mang sau khi nhap la :";
  Xuatmang(a, n);
    cout << " Tong cac phan tu chia het cho 2 va 3 la :" << tinhTongchiahetcho2va3(a, n) << endl;
  xulysoNguyento(a, n);
    n = them1phantuvaomang(a, n);
    sapXepGiamdan(a, n);
  cout << " Mang sau khi them va sap xep la : ";
  Xuatmang(a, n);
  return 0;
}
