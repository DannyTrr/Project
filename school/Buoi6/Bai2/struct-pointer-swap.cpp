#include <iostream>
using namespace std;
struct NhanVat // Tao khuon mau nhan vat
{ 
    string ten;
    int Mau;
};
void Hoandoi(NhanVat *p1, NhanVat *p2) // Chieu thuc hoan doi (swap + pointer)
{ 
    NhanVat tem = *p1;
    *p1 = *p2;
    *p2 = tem;
}
int main()
{ 
    NhanVat nv1 = {"Dung si", 10};
    NhanVat nv2 = {"Quai vat", 500};
    cout << " TRUOC KHI HOAN DOI " << endl;
    cout << " Ten nhan vat 1 : " << nv1.ten << " - Mau : " << nv1.Mau << endl;
    cout << " Ten nhan vat 2 : " << nv2.ten << " - Mau : " << nv2.Mau << endl;
    Hoandoi(&nv1, &nv2);
    cout << " SAU KHI HOAN DOI " << endl;
    cout << " Ten nhan vat 1 : " << nv1.ten << " - Mau : " << nv1.Mau << endl;
    cout << " Ten nhan vat 2 : " << nv2.ten << " - Mau : " << nv2.Mau << endl;
    return 0;
}