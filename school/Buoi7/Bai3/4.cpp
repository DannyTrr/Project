#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Ngay
{ 
    int ngay;
    int thang;
    int nam;
};
struct Sinhvien
{  
    string mssv;
    string hoten;
    Ngay ngaysinh;
    float diemTB;
};
void nhapdanhSach(Sinhvien ds[], int n)
{ 
    for (int i = 0; i < n; i ++)
    { 
        cout << " Nhap thong tin sinh vien thu" << i + 1 << endl;
        cout << " Nhap mssv : ";
        cin >> ds[i].mssv;
        cin.ignore();
        cout << " Nhap ho ten: ";
        getline(cin, ds[i].hoten);
        cout << " Nhap ngay sinh : ";
        cin >> ds[i].ngaysinh.ngay >> ds[i].ngaysinh.thang >> ds[i].ngaysinh.nam;
        cout << " Nhap diem trung binh : ";
        cin >> ds[i].diemTB;
    }
}
void xuatdanhSach(const Sinhvien ds[], int n)
{ 
    cout << left << fixed << setprecision(2);
    cout << setw(5) << "STT" << setw(12) << " MSSV" << setw(25) << " Ho ten " << setw(15) << " Ngay sinh" << setw(10) << " Diem TB " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << setw(5) << i + 1 << setw(12) << ds[i].mssv << setw(25) << ds[i].hoten << setw(2) << ds[i].ngaysinh.ngay << "/" << setw(2) << ds[i].ngaysinh.thang << "/" << setw(9) << ds[i].ngaysinh.nam << setw(10) << ds[i].diemTB << endl;
    }
}
void timMax(const Sinhvien ds[], int n)
{ 
    float maxDiem = ds[0].diemTB;
    for (int i = 1; i< n; i++)
    { 
        if (ds[i].diemTB > maxDiem)
        { 
            maxDiem = ds[i].diemTB;
        }
    }
    cout << fixed << setprecision(2);
    cout << " Diem trung binh cao nhat " << maxDiem << endl;
    for (int i = 0; i < n; i++)
    { 
        if (ds[i].diemTB == maxDiem)
        { 
            cout << " Sinh vien co diem trung binh cao nhat la : " << endl;
            cout << " MSSV: " << ds[i].mssv << endl;
            cout << " Ho ten: " << ds[i].hoten << endl;
            cout << " Ngay sinh: " << ds[i].ngaysinh.ngay << "/" << ds[i].ngaysinh.thang << "/" << ds[i].ngaysinh.nam << endl;
            cout << " Diem trung binh: " << ds[i].diemTB << endl;
        }
    }
}
void phanloai(const Sinhvien ds[], int n)
{ 
    int gioi = 0, kha = 0, trungbinh = 0, yeu = 0;
    for (int i = 0; i < n; i++)
    { 
        if (ds[i].diemTB >= 8.0)
        { 
            gioi++;
        }
        else if (ds[i].diemTB >= 6.5)
        { 
            kha++;
        }
        else if (ds[i].diemTB >= 5.0)
        { 
            trungbinh++;
        }
        else
        { 
            yeu++;
        }
    }
    cout << " Phan loai sinh vien: " << endl;
    cout << " Gioi: " << gioi << endl;
    cout << " Kha: " << kha << endl;
    cout << " Trung binh: " << trungbinh << endl;
    cout << " Yeu: " << yeu << endl;
}
void sapxepGiamdan(Sinhvien ds[], int n)
{ 
    for (int i = 0; i < n - 1; i++)
    { 
        for (int j = i + 1; j < n; j ++)
        { 
            if (ds[i].diemTB < ds[j].diemTB)
            { 
                Sinhvien temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}
int main()
{ 
    int n;
    Sinhvien ds[50];
    do
    { 
        cout << " Nhap so luong sinh vien : ";
        cin >> n;
        if (n <= 0 || n > 50)
        { 
            cout << " So luong sinh vien khong hop le. Vui long nhap lai." << endl;
        }
    } while (n <= 0 || n > 50);
    cout << " Nhap danh sach sinh vien: " << endl;
    nhapdanhSach(ds, n);
    cout << " Danh sach sinh vien vua nhap: " << endl;
    xuatdanhSach(ds, n);
    cout << " Sinh vien co diem trung binh cao nhat: " << endl;
    timMax(ds, n);
    phanloai(ds, n);
    cout << " Danh sach sinh vien sau khi sap xep giam dan theo diem trung binh: " << endl;
    sapxepGiamdan(ds, n);
    xuatdanhSach(ds, n);
    return 0;
}

