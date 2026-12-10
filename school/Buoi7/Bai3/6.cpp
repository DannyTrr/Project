#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Nhanvien
{ 
    string manv; 
    string hoten;
    float phucap;
    float luongcb;
    float heso;
    float tongluong;
};
void nhapdanhSach(Nhanvien ds[], int n)
{ 
    for (int i= 0; i < n; i++)
    { 
        cout << " Nhap nhan vien thu " << i + 1 << endl;
        cout << " Nhap ma nhan vien " ;
        cin >> ds[i].manv;
        cin.ignore();
        cout << " Nhap ho va ten :";
        getline(cin, ds[i].hoten);
        cout << " Nhap luong co ban :";
        cin >> ds[i].luongcb;
        cout << "Nhap he so luong : ";
        cin >> ds[i].heso;
        cout << " Nhap phu cap :";
        cin >> ds[i].phucap;
        ds[i].tongluong = ds[i].luongcb * ds[i].heso + ds[i].phucap;


    }
}
void xuatdanhsach(Nhanvien ds[], int n)
{ 
    cout << left <<fixed << setprecision(2);
    cout << setw(5)<< "STT" << setw(10) << " Ma nv " << setw(25) << " Ho ten" << setw(8) << " He so "<< setw(10)<< "Phu cap" << setw(12) << " Tong luong"<< endl;
    for (int i = 0; i < n; i ++)
    { 
        cout << setw(5) << i + 1 << setw(10) << ds[i].manv << setw(25)<< ds[i].hoten << setw(8) << ds[i].heso << setw(10) << ds[i].phucap << setw(12) << ds[i].tongluong << endl;
    }
}
void timMax(Nhanvien ds[], int n)
{ 
    float max = ds[0].tongluong;
    for(int i = 1; i < n; i++)
    { 
        if(ds[i].tongluong > max)
        { 
            max = ds[i].tongluong;
        }
    }
    cout << fixed << setprecision(2);
    cout << " Muc luong max la : " << max << endl;
    for (int i = 0; i < n; i++)
    { 
        if(ds[i].tongluong == max)
        { 
            cout << " - " << ds[i].manv <<"| "<<ds[i].hoten <<" | Luong :" << ds[i].tongluong << endl;
        }
    }
}
float tinhtongQuyluong(Nhanvien ds[], int n)
{ 
    float tong = 0;
    for (int i = 0; i< n; i++)
    { 
        tong += ds[i].tongluong;
    }
    return tong ;
}
void timtheoMa(Nhanvien ds[], int n, string Macantim)
{ 
    bool timThay = false;
    for (int i = 0; i< n; i++)
    { 
        if (ds[i].manv == Macantim )
        { 
            cout<< "Tim thay :" << ds[i].manv << "|" <<ds[i].hoten <<"| Luong :" <<ds[i].tongluong <<endl;
            timThay = true;
        }
    }
    if (!timThay)
    { 
        cout << "Khong tim thay nv co ma :" << Macantim << endl;
    }
}
void sapxepGiamdan(Nhanvien ds[], int n)
{ 
    for(int i = 0; i < n-1; i++)
    { 
        for(int j = i+ 1; j < n; j++)
        { 
            if(ds[i].tongluong < ds[j].tongluong)
            { 
                Nhanvien tam = ds[i];
                ds[i] = ds[j];
                ds[j] = tam;
            }
        }
    }
}
int main()
{ 
    int n;
    Nhanvien ds[50];
    do
    {
      cout << " Nhap so luong nhan vien :" ;
      cin >> n;
      if (n <=0 || n > 50)
      { 
        cout << " Khong hop le !!" <<endl;
      }
    } while (n <=0 || n > 50);
    nhapdanhSach(ds, n);
    cout << " Danh sach nhan vien : " << endl;
    xuatdanhsach(ds, n);
    timMax(ds, n);
    cout << " Tong quy luong cua cong ty :" << fixed << setprecision(2) << tinhtongQuyluong(ds, n) <<endl;
    string ma;
    cout << " NHap ma can tim : ";
    cin >> ma;
    timtheoMa(ds, n, ma);
    sapxepGiamdan(ds, n);
    cout << " Sau khi sap xep :" <<endl;
    xuatdanhsach(ds, n);
    return 0;
}