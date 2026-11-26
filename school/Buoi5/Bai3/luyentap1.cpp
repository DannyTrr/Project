#include <iostream>
#include <iomanip>
using namespace std;

int nhapSoHo()
{
    int soHo;
    do
    {
        cout << "Nhap so ho gia dinh (1-20): ";
        cin >> soHo;
        if (soHo < 1 || soHo > 20)
        {
            cout << "So ho khong hop le. Vui long nhap lai!\n";
        }
    } while (soHo < 1 || soHo > 20);

    return soHo;
}

int nhapSoDien(int thuTuHo)
{
    int soDien;
    do
    {
        cout << "Nhap so dien cua ho " << thuTuHo << " (1-1000 kWh): ";
        cin >> soDien;
        if (soDien < 1 || soDien > 1000)
        {
            cout << "So dien khong hop le. Vui long nhap lai!\n";
        }
    } while (soDien < 1 || soDien > 1000);

    return soDien;
}

long long tinhTienDien(int soDien)
{
    if (soDien <= 50)
    {
        return soDien * 1800LL;
    }
    if (soDien <= 150)
    {
        return 50 * 1800LL + (soDien - 50) * 2000LL;
    }
    return 50 * 1800LL + 100 * 2000LL + (soDien - 150) * 2500LL;
}

int main()
{
    int soHo = nhapSoHo();
    long long tongTien = 0;
    long long tienCaoNhat = -1;
    int hoCaoNhat = 0;

    for (int i = 1; i <= soHo; ++i)
    {
        int soDien = nhapSoDien(i);
        long long tienDien = tinhTienDien(soDien);

        cout << "Ho " << i << " dung " << soDien << " kWh, tien dien: "
             << tienDien << " dong\n";

        tongTien += tienDien;
        if (tienDien > tienCaoNhat)
        {
            tienCaoNhat = tienDien;
            hoCaoNhat = i;
        }
    }

    cout << fixed << setprecision(0);
    cout << "\nTong tien dien cua tat ca cac ho: " << tongTien << " dong\n";
    cout << "Ho co tien dien cao nhat: ho " << hoCaoNhat
         << " (" << tienCaoNhat << " dong)\n";

    return 0;
}
