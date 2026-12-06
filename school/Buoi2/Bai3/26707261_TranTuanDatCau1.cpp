#include <iostream>
using namespace std;
int main ()
{ 
    int maDU, soLuong;
    double donGia = 0, tlGiam=0;
    cout << " Nhap ma do uong : "<< endl ;
    cout << " 1. Ca phe den " << endl;
    cout << " 2. Ca phe sua " << endl;
    cout << " 3. Tra dao" << endl;
    cout << " Chon ma do uong (1-3): "<< endl;
    cin >> maDU;
    switch (maDU)
    { 
        case 1:
        cout<< " Ban da chon SP 1 " << endl;
        donGia =20000;
        break;
        case 2: 
        cout << " Ban da chon SP 2 " << endl;
        donGia = 25000;
        break;
        case 3:
        cout << " Ban da chon SP 3 " << endl;
        donGia = 30000;
        break;
        default:
        cout << " Ma do uong khong hop le " << endl;
        return 0;
    }
    cout << " Nhap so luong : " << endl;
    cin >> soLuong;
    if ( soLuong <=0) 
    { 
        cout << " so luong sp khong hop le " << endl;
        return 0;
    }
    if (soLuong <=2)
    { 
        tlGiam = 0.0;
    }
    else if ( soLuong<=5)
    { 
        tlGiam = 0.08 ;
    }
    else 
    { 
        tlGiam = 0.15 ;
    }
    double thanhTien = donGia * soLuong;
    double tienGiam = thanhTien * tlGiam;
    double tienphaiTra = thanhTien - tienGiam;
    cout << " ============ Hoa don thanh toan ============"<<endl;
    cout << " Thanh tien :" <<(long long) thanhTien<< endl;
    cout << " Tien Giam : " <<tlGiam *100 << "% :" << (long long )tienGiam<< endl;
    cout << " Tien phai tra :" << (long long)tienphaiTra << endl;
    return 0;


}