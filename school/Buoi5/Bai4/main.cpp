#include <iostream>
#include <iomanip>
using namespace std;
int SLdonhang(int N)
{
    
    return dtb;
}
float timMax(float maxCu, float dtbMoi) 
{
    if (dtbMoi > maxCu) 
    {
        return dtbMoi;
    } 
    else 
    {
        return maxCu;
    }
}

int main() 
{
    float d1, d2, d3, dtb;
    float maxDTB = -1.0; 
    int svMax = 1;       

    cout << fixed << setprecision(2);
    for (int i = 1; i <= 4; i++) 
    {
        do 
        {
            cout << "Nhap diem mon 1 cua SV " << i << ": ";
            cin >> d1;
            if (d1 < 0 || d1 > 10) {
                cout << "Diem khong hop le, vui long nhap lai!\n";
            }
        } while (d1 < 0 || d1 > 10);
        do 
        {
            cout << "Nhap diem mon 2 cua SV " << i << ": ";
            cin >> d2;
            if (d2 < 0 || d2 > 10)
            {
                cout << "Diem khong hop le, vui long nhap lai!\n";
            }
        } while (d2 < 0 || d2 > 10);
        do 
        {
            cout << "Nhap diem mon 3 cua SV " << i << ": ";
            cin >> d3;
            if (d3 < 0 || d3 > 10) 
            {
                cout << "Diem khong hop le, vui long nhap lai!\n";
            }
        } while (d3 < 0 || d3 > 10);
        dtb = tinhDTB(d1, d2, d3);
        cout << "Sinh vien " << i << " - Diem trung binh: " << dtb << "\n";
        if (dtb > maxDTB) 
        {
            maxDTB = timMax(maxDTB, dtb);
            svMax = i;
        }
    }
    cout << "Diem trung binh lon nhat: " << maxDTB << " (Sinh vien " << svMax << ")\n";
    return 0;
}