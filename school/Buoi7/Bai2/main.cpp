#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Sinhvien
{ 
    string Ten;
    string Ngaysinh;
    int mssv;
    float DiemTB;
};
int NhapsoluongSV()
{ 
    int n;
    do
    { 
        cout << " Nhap so luong sinh vien : ";
        cin >> n;
        if (n < 1 || n > 50)
        { 
            cout << " So luong sinh vien khong hop le !" << endl;
        }
    }
    while (n < 1 || n > 50);
    return n;
}
void Nhap(Sinhvien a[], int n)
{ 
    for (int i = 0; i < n; i ++)
    { 
        cout << " Nhap ho ten sinh vien thu " << i + 1 << " : ";
        cin.ignore();
        getline(cin, a[i].Ten);
        cout << " Nhap ngay sinh : ";
        getline(cin, a[i].Ngaysinh);
        cout << " Nhap mssv : ";
        cin >> a[i].mssv;
        cout << " Nhap diem trung binh : ";
        cin >> a[i].DiemTB;
    }
}
void Xuat(Sinhvien a[], int n)
{ 
    cout << " -------------Danh sach sinh vien--------------:" << endl;
    cout << setw(5) << " STT" << setw(20) << "Ho va ten" << setw(15) << "Ngay sinh" << setw(10) << "MSSV" << setw(15) << "Diem TB" << endl;
    for (int i = 0; i < n; i++)
    { 
        cout << setw(5) << i + 1 << setw(20) << a[i].Ten << setw(15) << a[i].Ngaysinh << setw(10) << a[i].mssv << setw(15) << fixed << setprecision(2) << a[i].DiemTB << endl;
    }
}
int main()
{ 
    int n = NhapsoluongSV();
    Sinhvien a[50];
    Nhap(a, n);
    Xuat(a, n);
    return 0;
}
