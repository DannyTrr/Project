#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Ngay 
{ 
    int ngay;
    int thang;
    int nam ;
};
struct Sinhvien
{ 
    string hoten;
    string mssv;
    Ngay ngaysinh;
    Ngay ngaynhaphoc;
    float diemTB;
};
void nhapNgay(Ngay &ns)
{ 
    cin >> ns.ngay >> ns.thang >> ns.nam;
}
void xuatNgay(const Ngay ns)
{ 
    cout << setfill('0')
         << setw(2) << ns.ngay << "/"
         << setw(2) << ns.thang <<"/"
         << setw(4) << ns.nam 
         << setfill(' ');
}
void nhapSV(Sinhvien &sv)
{ 
    cout << " Nhap ho va ten sinh vien : ";
    getline(cin, sv.hoten);
    cout << " Nhap mssv :";
    cin >> sv.mssv;
    cout << " Nhap ngay thang nam sinh : ";
    nhapNgay(sv.ngaysinh);
    cout << " Nhap ngay thang nam nhap hoc : ";
    nhapNgay(sv.ngaynhaphoc);
    cout << " Nhap diem trung binh : ";
    cin >> sv.diemTB;
}
void xuatSV(const Sinhvien sv)
{ 
    cout << setw(20) << sv.hoten
         << setw(10) << sv.mssv << "   ";
         xuatNgay(sv.ngaysinh);
         cout << "    Nhap hoc :" ;
         xuatNgay(sv.ngaynhaphoc) ;
         cout << "    Diem trung binh :" << fixed << setprecision(2) << sv.diemTB << endl;
}
int main()
{ 
    Sinhvien sv;
    nhapSV(sv);
    cout << " Thong tin sinh vien vua nhap la : " << endl;
    xuatSV(sv);
    return 0;
}
