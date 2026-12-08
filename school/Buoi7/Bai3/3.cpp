#include <iostream>
#include <iomanip>
using namespace std;
struct Ngay
{ 
    int ngay;
    int thang;
    int nam;
};
bool namNhuan(int nam) 
{ 
    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
    {
        return true;
    }
    else
    {
        return false;
    }
}
int songayTrongthang (int thang, int nam)
{ 
    int soNgay[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if ( thang ==2 && namNhuan(nam) == true)
    { 
        return 29;
    } 
    else 
    { 
        return soNgay[thang];
    }
}
bool ngayHopLe(Ngay d)
{ 
    if (d.nam < 0 || d.thang < 1 || d.thang > 12 || d.ngay < 1)
    { 
        return false;
    }
    return true;
}
Ngay ngayhomSau(Ngay d)
{ 
    Ngay kq = d;
    kq.ngay += 1;
    if (kq.ngay > songayTrongthang(kq.thang, kq.nam))
    { 
        kq.ngay = 1;
        kq.thang += 1;
        if (kq.thang > 12)
        { 
            kq.thang = 1;
            kq.nam += 1;
        }
    }
    return kq;
}
int sosanhNgay(Ngay a, Ngay b)
{ 
    if (a.nam > b.nam) return 1;
    if (a.nam < b.nam) return -1;
    if (a.thang > b.thang) return 1;
    if (a.thang < b.thang) return -1;
    if (a.ngay > b.ngay) return 1;
    if (a.ngay < b.ngay) return -1;
    return 0; 
}
int main()
{ 
    Ngay a, b;
    cout << " Nhap ngay a ( ngay thang nam) : ";
    cin >> a.ngay >> a.thang >> a.nam;
    cout << " Nhap ngay b ( ngay thang nam) : ";
    cin >> b.ngay >> b.thang >> b.nam;
    if (namNhuan(a.nam) == true)
    { 
        cout << " Nam " << a.nam << " la nam nhuan." << endl;
    } 
    else
    {
        cout << " Nam " << a.nam << " khong phai la nam nhuan." << endl;
    }
    if (ngayHopLe(a) == false)
    { 
        cout << " Ngay a khong hop le." << endl ;
        return 0;
    }
    if (ngayHopLe(b) == false)
    { 
        cout << " Ngay b khong hop le. " << endl;
        return 0;
    }
    Ngay ketqua = ngayhomSau(a);
    cout << " Ngay hom sau cua ngay a la: " 
         << setfill('0')
         << setw(2) << ketqua.ngay << "/"
         << setw(2) << ketqua.thang << "/"
         << setw(4) << ketqua.nam << setfill(' ')<<endl;
    int ss = sosanhNgay(a, b);
    if (ss ==1)
    { 
        cout << " Ngay a lon hon ngay b." << endl;
    }
    else if (ss == -1)
    { 
        cout << " Ngay a nho hon ngay b." << endl;
    }
    else
    { 
        cout << " Ngay a bang ngay b." << endl;
    }
    return 0;
}