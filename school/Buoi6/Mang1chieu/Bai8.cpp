#include <iostream>
using namespace std;
void Nhapmang(int a[], int n)
{ 
    for(int i = 0; i< n; i++)
    { 
        cout << "Nhap a["<< i <<"] :";
        cin >> a[i];
    }
}
void Xuatmang(int a[], int n)
{ 
    for(int i = 0; i<n; i++)
    { 
        cout << "a["<< i <<"] : " << a[i] << endl;
    }
    cout << endl;
}
long long Tinhtong(int a[], int n)
{ 
   long long tong = 0;
    for(int i = 0; i < n; i ++)
    { 
        tong += a[i];
    }
    return tong;
}
long long Tongchiahet2va3(int a[], int n)
{ 
    long long Tong = 0;
    for(int i = 0; i < n; i ++)
{
 if ( a[i]% 2 ==0 && a[i]%3==0)
 { 
    Tong += a[i];
 }
}
return Tong;
}
bool lasoNT(int x)
{ 
    if (x < 2)
    {
        return false;
    }
for (int i = 2; i <= x / i; i++)
{
if (x % i == 0)
{ 
    return false;
}
}
return true;
}
void invitrisoNT(int a[], int n)
{ 
    bool timThay = false;
    { 
    for (int i =0; i < n; i++)
    { 
      if(lasoNT(a[i]))
      { 
        timThay = true;
        cout << " Vi tri so nguyen to "<< a[i] << " la vi tri thu " << i << endl ;
      }
    }
    }
    if (!timThay)
    { 
        cout << " Khong co so nguyen to nao trong mang !"<< endl;
    }
}
long long tongsoNT(int a[],int n)
{
    long long tong = 0;
    for (int i = 0; i < n; i ++)
    { 
        if (lasoNT(a[i]))
        { 
            tong += a[i];
        }
    }
    return tong;
}
void hoandoi(int *a, int *b)
{ 
    int temp = *a;
    *a = *b;
    *b = temp;
}
void sapxep(int a[], int n)
{ 
    for(int i = 0; i < n-1; i++)
    { 
        for( int j = i+1; j < n; j ++)
        { 
            if (a[i] > a[j])
            { 
                hoandoi(&a[i], &a[j]);
            }
        }
    }
}
int main()
{ 
    int n;
    cout << " Nhap so phan tu cua mang : ";
    if (!(cin >> n) || n < 0 || n > 100)
    {
        cout << "So phan tu khong hop le!" << endl;
        return 1;
    }
    int a[100];
    Nhapmang(a, n);
    Xuatmang(a, n);
    cout << " Tong cac phan tu trong mang la : " << Tinhtong(a, n) << endl;
    cout << " Tong cac phan tu chia het cho 2 va 3 la: " << Tongchiahet2va3(a, n) << endl;
    invitrisoNT(a, n);
    cout << " Tong cac so nguyen to trong mang la: " << tongsoNT(a, n) << endl;
    sapxep(a, n);
    cout << " Mang sau khi sap xep la: ";
    Xuatmang(a, n);
    return 0;
}