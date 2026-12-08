#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
struct Diem 
{ 
    int x;
    int y;
};
struct HCN
{ 
    Diem dinhTT; // dinh trai tren
    Diem dinhPD; // dinh phai duoi
};
void nhapHCN(HCN &hcn)
{ 
    cout << " Nhap toa do dinh trai tren (x y): ";
    cin >> hcn.dinhTT.x >> hcn.dinhTT.y;
    cout << " Nhap toa do dinh phai duoi (x y): ";
    cin >> hcn.dinhPD.x >> hcn.dinhPD.y;
}
void xuatHCN(const HCN hcn)
{ 
    cout << fixed << setprecision(2);
    cout << " Toa do dinh trai tren: (" << hcn.dinhTT.x << ", " << hcn.dinhTT.y << ")" << endl;
    cout << " Toa do dinh phai duoi: (" << hcn.dinhPD.x << ", " << hcn.dinhPD.y << ")" << endl;
}
float chieuDai(const HCN hcn)
{ 
    return fabs(hcn.dinhPD.x - hcn.dinhTT.x);
}
float chieuRong(const HCN hcn)
{ 
    return fabs(hcn.dinhTT.y - hcn.dinhPD.y);
}
float chuvi(const HCN hcn)
{ 
    return 2 * (chieuDai(hcn) + chieuRong(hcn));
}
float dientich(const HCN hcn)
{ 
    return chieuDai(hcn) * chieuRong(hcn);
}
bool lahinhVuong(const HCN hcn)
{ 
    return fabs(chieuDai(hcn) - chieuRong(hcn)) < 0.0001f;  
}
int main()
{ 
    HCN hcn;
    nhapHCN(hcn);
    cout << " Thong tin hinh chu nhat vua nhap la : " << endl;
    xuatHCN(hcn);
    cout << " Chieu dai: " << chieuDai(hcn) << endl;
    cout << " Chieu rong: " << chieuRong(hcn) << endl;
    cout << " Chu vi: " << chuvi(hcn) << endl;
    cout << " Dien tich: " << dientich(hcn) << endl;
    if (lahinhVuong(hcn)==true)
    {
        cout << " Day la hinh vuong." << endl;
    }
    else
    {
        cout << " Day khong phai la hinh vuong." << endl;
    }
    return 0;
}