#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Sinhvien
{ 
    string mssv;
    string hoten;
    float NMLT;
    float toanA1;
    float HDH;
    float diemTB;
};
void nhapdanhSach(Sinhvien ds[], int n)
{ 
    for (int i = 0; i < n; i ++)
    { 
        cout << " Nhap thong tin sinh vien thu " << i + 1 << endl;
        cout << " Nhap mssv : ";
        cin >> ds[i].mssv;
        cin.ignore();
        cout << " Nhap ho ten: ";
        getline(cin, ds[i].hoten);
        cout << " Nhap diem NMLT : ";
        cin >> ds[i].NMLT;
        cout << " Nhap diem toan A1 : ";
        cin >> ds[i].toanA1;
        cout << " Nhap diem HDH : ";
        cin >> ds[i].HDH;
        ds[i].diemTB = (ds[i].NMLT + ds[i].toanA1 + ds[i].HDH) / 3;
    }
}
void xuatdanhSach(const Sinhvien ds[], int n)
{ 
    cout << left
         << setw(5) << "STT"
            << setw(12) << " MSSV"
            << setw(25) << " Ho ten "
            << setw(10) << " NMLT "
            << setw(10) << " Toan A1 "
            << setw(10) << " HDH "
            << setw(10) << " Diem TB " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << left
             << setw(5) << i + 1
                << setw(12) << ds[i].mssv
                << setw(25) << ds[i].hoten
                << fixed << setprecision(1)
                << setw(10) << ds[i].NMLT
                << setw(10) << ds[i].toanA1
                << setw(10) << ds[i].HDH
                << setprecision(2)
                << setw(10) << ds[i].diemTB << endl;
    }
}
void timMax(const Sinhvien ds[], int n)
{ 
    float maxDiem = ds[0].diemTB;
    for (int i = 1; i < n; i++)
    { 
        if (ds[i].diemTB > maxDiem)
        { 
            maxDiem = ds[i].diemTB;
        }
    }
    cout << fixed << setprecision(2);
    cout << " Diem trung binh cao nhat: " << maxDiem << endl;
    for (int i = 0; i < n; i++)
    { 
        if (ds[i].diemTB == maxDiem)
        { 
            cout << " -" << ds[i].mssv <<"|" << ds[i].hoten << "| Diem TB : " << ds[i].diemTB << endl;
        }
    }
}
void phanloai(const Sinhvien ds[], int n)
{ 
    int gioi = 0, kha = 0, trungbinh = 0, yeu = 0;
    for (int i = 0; i < n; i++)
    { 
        if (ds[i].diemTB >=8.0)
        { 
            gioi ++;
        }
        else if (ds[i].diemTB >= 6.5)
        { 
            kha++;
        }
        else if (ds[i].diemTB >=5.0)
        { 
            trungbinh++;
        }
        else
        { 
            yeu++;
        }
    }
    cout << " Phan loai sinh vien: " << endl;
    cout << " - Gioi: " << gioi << endl;
    cout << " - Kha: " << kha << endl;
    cout << " - Trung binh: " << trungbinh << endl;
    cout << " - Yeu: " << yeu << endl;
}
void sapxepGiamdan(Sinhvien ds[], int n)
{ 
    for (int i = 0; i < n - 1; i++)
    { 
        for (int j = i + 1; j < n; j++)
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
        if (n <=0 || n>50)
        { 
            cout << " So luong sinh vien khong hop le. " << endl;
        }
    }while (n <=0 || n>50);
    nhapdanhSach(ds, n);
    xuatdanhSach(ds, n);
    timMax(ds, n);
    phanloai(ds, n);
    sapxepGiamdan(ds, n);
    xuatdanhSach(ds, n);
    return 0;
}