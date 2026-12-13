#include <iostream>
#include <iomanip>
using namespace std;
int nhapdientichGiacong ()
{ 
    int S;
    do 
    { 
        cout << " Nhap dien tich gia cong: ";
        cin >> S;
        if (S < 1 || S > 1000)
        { 
            cout << " Loi. S >=1 va S <= 1000. Vui long nhap lai!" << endl;
        }
    }while (S < 1 || S > 1000);
    return S;
}
double tinhTienGiaCong (int cm2)
{ 
    if (cm2 <=50)
    { 
         return cm2 * 1.500;
    }
    else if (cm2 <= 200)
    { 
        return 1.500*50 + (cm2 -50) * 1.000;
    }
    else 
    {
        return 1.500*50 + 1.000*150 + (cm2 - 200) * 0.700;
    }
}
int main ()
{ 
    int n;
    do
    { 
        cout << " Nhap so luong don hang: ";
        cin >> n;
        if (n < 1 || n > 10)
        { 
            cout << " So don hang khong hop le. Vui long nhap lai!" << endl;
        }
    } while ( n < 1 || n > 10);
    double tongtienGiaCong = 0.0;
    double tongdoanhTu = 0.0;
    double maxTien = -1.0;
    int donhangMax = 1;
    cout << fixed << setprecision(0);
    for ( int i =1; i <=n; i++)
    { 
        cout << " Don hang thu " << i << endl;
        int S = nhapdientichGiacong();
        double tien = tinhTienGiaCong(S);
        double phaiTra = tien;
        cout << " Dien tich gia cong : " << S << endl;
        cout << " Tien gia cong : " << tien << endl;
        cout << " Tong tien phai tra : " << phaiTra << endl;
        tongtienGiaCong += tien;
        tongdoanhTu += phaiTra;
        if (phaiTra > maxTien)
        { 
            maxTien = phaiTra;
            donhangMax = i;
        }
    }
    cout << " Tong tien gia cong : " << tongtienGiaCong << endl;
    cout << " Tong doanh thu : " << tongdoanhTu << endl;
    cout << " Don hang co tien phai tra cao nhat la don hang so " << donhangMax << " voi so tien la : " << maxTien << endl;
    return 0;
}