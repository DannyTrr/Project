#include <iostream> 
#include <iomanip>
using namespace std;
int main()
{ 
    int maSp, soLuong, loaiKH;
    float donGia = 0, tlGiam = 0 ; 
    cout <<"  MA SP :" << endl ;
    cout << "1. But " << endl ;
    cout << "2. Vo " << endl ;
    cout << "3. USB" << endl;
    cout << " Chon ma sp (1-3):"<< endl;
    cin >> maSp;
    switch (maSp) 
    {
    case 1:
    cout << " Ban da chon sp 1" << endl;
    donGia = 5000;
    break; 
    case 2:
    cout << " Ban da chon sp 2"<< endl;
    donGia = 10000 ;
    break;
    case 3:
    cout << " Ban da chon sp 3 "<< endl;
    donGia = 50000;
    break;
    return 0;
    }
    cout << " Nhap so luong :"<< endl;
    cin >> soLuong;
    if ( soLuong <=0)
    { 
        cout << " Du lieu khong hop le"<< endl;
        return 0;
    }

    cout << " LOAI KHACH HANG :"<< endl;
    cout << " 1. Khach hang thuong " << endl;
    cout << " 2. Khach hang VIP " << endl;
    cout << " Chon 1 hoac 2"<< endl;
    cin>> loaiKH;
    if (  loaiKH != 1 && loaiKH !=2)
    { 
        cout << "Du lieu khong hop le"<< endl;
        return 0;
    }
    switch (loaiKH)
    { 
        case 1: 
        cout << " Ban la khach hang thuong :" << endl;
        if (soLuong < 5)
        { 
            tlGiam = 0.0;
        }
        else 
    { 
        tlGiam = 0.05;
    }
        break;
        case 2:
        cout << " Ban la khach hang VIP :" << endl;
        if(soLuong < 5)
        { 
            tlGiam = 0.05;
        }
        else 
        {  
            tlGiam = 0.1;
        }
        break;
        return 0;
    }
 double thanhTien = donGia * soLuong ;
 double tienGiam = thanhTien * tlGiam ;
 double thanhToan= thanhTien - tienGiam;
 cout <<fixed << setprecision(0) << endl;
 cout << "============ Hoa don thanh toan ==============="<<endl;
 cout << "Thanh tien :" << thanhTien << endl;
 cout << " Tien giam " << tlGiam * 100 << " % ="<< tienGiam << endl;
 cout << " Thanh toan :" << thanhToan << endl;
 return 0;


}