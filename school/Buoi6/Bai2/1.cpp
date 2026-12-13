#include <iostream>
#include <iomanip>
using namespace std;
void Nhapmang(float a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Nhap diem SV thu " << i + 1 << ": ";
        cin >> a[i];
    }
}
void Xuatmang(float a[], int n)
{
    cout << fixed << setprecision(2);
    for (int i = 0; i < n; i++)
    {
        cout << "SV thu " << i + 1 << ": " << a[i] << endl;
    }
    cout << endl;
}
float Tinhtong(float a[], int n)
{
    float tong = 0;
    for (int i = 0; i < n; i++)
    {
        tong += a[i];
    }
    return tong;
}
void DemDauRot(float a[], int n)
{
    int dau = 0, rot = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 5.0)
        {
            dau++;
        }
        else
        {
            rot++;
        }
    }
    cout << "So SV dau (>= 5.0): " << dau << endl;
    cout << "So SV rot (< 5.0): " << rot << endl;
}
void InSVDatGioi(float a[], int n)
{
    bool timThay = false;
    int dem = 0;
    float tong = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 8.0)
        {
            timThay = true;
            dem++;
            tong += a[i];
            cout << fixed << setprecision(2);
            cout << "SV dat Gioi: SV thu " << i + 1 << " (Diem: " << a[i] << ")" << endl;
        }
    }

    if (!timThay)
    {
        cout << "Khong co sinh vien nao dat loai Gioi!" << endl;
    }
    else
    {
        cout << "TBC diem nhom Gioi: " << tong / dem << endl;
    }
}

// 6. Sap xep diem GIAM DAN (khong dung con tro)
void sapxep(float a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] < a[j]) // Giam dan: <  |  Tang dan: >
            {
                float temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main()
{
    int n;
    cout << "Nhap so luong sinh vien (1-100): ";
    if (!(cin >> n) || n <= 0 || n > 100)
    {
        cout << "So luong sinh vien khong hop le!" << endl;
        return 1;
    }

    float a[100];
    Nhapmang(a, n);

    cout << "\n--- Danh sach diem sinh vien ---\n";
    Xuatmang(a, n);

    float tongDiem = Tinhtong(a, n);
    cout << "Tong diem ca lop: " << tongDiem << endl;
    cout << "Diem trung binh ca lop: " << tongDiem / n << endl;

    DemDauRot(a, n);
    InSVDatGioi(a, n);

    sapxep(a, n);
    cout << "\n--- Danh sach diem sau khi sap xep giam dan ---\n";
    Xuatmang(a, n);
    return 0;
}