#include <iostream>
#include <iomanip>
using namespace std;
int nhapsoHo()
{ 
    int n;
    do
    { 
        cout << " Nhap so ho: ";
        cin >> n;
        if (n < 1 || n > 100)
        { 
            cout << " So ho khong hop le. Vui long nhap lai!" << endl;
        }
    } while ( n < 1 || n > 100);
    return n;
}
int nhapchiSoCu ()
{ 
    int cu;
    do 
    { 
        cout << " Nhap chi so cu : ";
        cin >> cu;
        if (cu < 0)
        { 
            cout << " Loi. Cu >=0. Vui long nhap lai!" << endl;
        }
    }while (cu < 0);
    return cu;
}
int nhapchiSoMoi (int cu)
{ 
    int moi;
    do 
    { 
        cout << " Nhap chi so moi : ";
        cin >> moi;
        if (moi < cu)
        { 
            cout << " Loi. Moi >= Cu. Vui long nhap lai!" << endl;
        }
    }while (moi < cu);
    return moi;
}
double tinhTienDien (int kwh)
{ 
    if (kwh <=50)
    { 
        return kwh * 1800.0;
    }
    else if (kwh <= 100)
    { 
        return 90000.0 + (kwh -50) * 1900.0;
    }
    else if ( kwh <= 200)
    { 
        return 185000.0 + (kwh - 100) * 2400.0;
    }
    else if (kwh <= 300)
    { 
        return 425000.0 + (kwh -200) * 2900.0;
    }
    else 
    {
    return 715000.0 + (kwh - 300) * 3200.0;
    }
}
int main ()
{ 
    int n = nhapsoHo();
    long long tongkwhKhu = 0;
    double tongTienKhu = 0.0;
    double maxTien = -1.0;
    int hoMax = 1;
    cout << fixed << setprecision(0);
    for ( int i =1; i <=n; i++)
    { 
        cout << " Ho so thu " << i << endl;
        int cu = nhapchiSoCu();
        int moi = nhapchiSoMoi(cu);
        int kwh = moi - cu;
        double tien = tinhTienDien(kwh);
        double vat = tien * 0.1;
        double phaiTra = tien + vat;
        cout << " kwh tieu thu : " << kwh << endl;
        cout << " Tien dien : " << tien << endl;
        cout << " VAT : " << vat << endl;
        cout << " Tong tien phai tra : " << phaiTra << endl;
        tongkwhKhu += kwh;
        tongTienKhu += phaiTra;
        if (phaiTra > maxTien)
        { 
            maxTien = phaiTra;
            hoMax = i;
        }
    }
    cout << " Tong kwh tieu thu cua khu : " << tongkwhKhu << endl;
    cout << " Tong tien phai tra cua khu : " << tongTienKhu << endl;
    cout << " Ho co tien phai tra cao nhat la ho so thu " << hoMax << " voi so tien la : " << maxTien << endl;
    return 0;
}