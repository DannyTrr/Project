#include <iostream>
using namespace std;
int main ()
{
    int loaiDG;
    float diem;
    cout << " Nhap loai bai danh gia: " << endl;
    cout << " 1. Bai thi thuc hanh tren may " << endl;
    cout << " 2. Bai thi van dap " << endl;
    cout << "Chon 1 hoac 2 :" << endl;
    cin >> loaiDG;
    switch ( loaiDG)
    {
        case 1:
            cout << " Ban da chon bai thi thuc hanh tren may"<< endl;
            break;
        case 2: 
            cout << " Ban da chon bai thi van dap" << endl;
        break ;
        default: 
            cout <<"Hinh thuc khong hop le"  << endl;
            return 0;
    }
     cout << " Nhap diem cua ban : " << endl;
     cin >> diem;
     if ( diem < 0 || diem > 10)
     { 
         cout << " Diem khong hop le " << endl;

     }
    else
    {
        if (diem < 4)
        {
            cout << "Khong dat" << endl;
        }
        else if (diem < 6)
        {
            cout << " Dat " << endl;
        }
        else if ( diem < 8.5)
        { 
            cout << " Kha " << endl;
        }
        else 
        { 
            cout << " Xuat sac " << endl;
        }
    }
    return 0;

}