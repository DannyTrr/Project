#include <iostream>
#include <string>
using namespace std;
struct SinhVien
{ 
    string Ten;
    string Ngaysinh;
    int mssv;
    float DiemTB;
};
int main()
{ 
    SinhVien a;
    cout << " Nhap ten sinh vien :";
    getline(cin, a.Ten);
    cout << " Nhap ngay sinh : ";
    getline(cin, a.Ngaysinh);
    cout << " Nhap mssv : ";
    cin >> a.mssv;
    cout << " Nhap diem trung binh : ";
    cin >> a.DiemTB;
    cout << " Thong tin sinh vien :" << endl;
    cout << " Ten sinh vien : " << a.Ten<< endl;
    cout << " Ngay sinh : " << a.Ngaysinh << endl;
    cout << " MSSV : " << a.mssv << endl;
    cout << " Diem trung binh : " << a.DiemTB << endl;
    return 0;
}
