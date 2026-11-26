#include <iostream>
#include <iomanip>
using namespace std;
int nhapSodien()
{ 
    int soDien;
    do 
    { 
        cout << " Nhap so dien tieu thu (1-5000 kwh) :";
        cin >> soDien;
        if (soDien < 1 || soDien > 5000)
        { 
            cout << " Nhap sai, vui long nhap lai " << endl;
        }
    }while (soDien < 1 || soDien > 5000);
    return soDien;
}
long long tinhTienDien(int soDien)
{ 
    if (soDien <= 100)
    { 
        return soDien * 2000;
    }
    else if (soDien <=300)
    { 
        return 100 * 2000 + (soDien -100) * 2500;
    }
    else 
    { 
        return 100 * 2000 + 200 * 2500 + (soDien -300) * 3000;
    }
}
double tinhTienThue(int tinhTienDien)
{ 
    if (tinhTienDien < 500000)
    { 
        return tinhTienDien * 0.08;
    }
    else
    { 
        return tinhTienDien * 0.1;
    }
}
int main ()
{ 
    cout << fixed << setprecision(0);
    int soHo;
    do 
    { 
        cout << " Nhap so ho gia dinh (1 - 20) : ";
        cin >> soHo;
        if (cin.fail() || soHo < 1 || soHo > 20)
        {
            cout << " Nhap sai, vui long nhap lai " << endl;
        }
    } while (soHo < 1 || soHo > 20);
    long long tongTienDien = 0;
    double tienCaoNhat = -1;
    int hoCaoNhat =0;
    for ( int i =1; i<=soHo; i++)
    { 
        cout << " Ho gia dinh thu " << i << endl;
        int soDien = nhapSodien();
        long long tienDien = tinhTienDien(soDien);
        double tienThue = tinhTienThue(tienDien);
        double phaiTra = tienDien + tienThue;
        cout << " So dien tieu thu : " << soDien << endl;
        cout << " Tien dien : " << tienDien << endl;
        cout << " Tien thue : " << tienThue << endl;
        cout << " Tong tien phai tra : " << phaiTra << endl;
        tongTienDien += tienDien;
        if (phaiTra > tienCaoNhat)
        { 
            tienCaoNhat = phaiTra;
            hoCaoNhat = i;
        }
    }
    cout << " Tong tien dien cua tat ca ho gia dinh : " << tongTienDien << endl;
    cout << " Ho gia dinh co tien phai tra cao nhat : " << hoCaoNhat << endl;
    cout << " So tien phai tra cao nhat : " << tienCaoNhat << endl;
    return 0;
}