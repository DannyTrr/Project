#include <iostream>
using namespace std;
int main() {
    int luaChon = -1;
    while (luaChon != 0) {
        cout << "\n=== MENU HE THONG ===\n"
             << "1. Rut tien\n"
             << "0. Thoat chuong trinh\n"
             << "Chon chuc nang: ";
        cin >> luaChon;
        if (luaChon == 1) {
            int maPIN;
            while (true) {
                cout << "Nhap ma PIN (1234): ";
                cin >> maPIN;
                if (maPIN == 1234) {
                    cout << "Xac thuc thanh cong! Tien da duoc rut.\n";
                    break;
                }
                cout << "Sai ma PIN! Vui long thu lai.\n";
            }
        }
    }

    cout << "Tam biet quy khach!\n";
    return 0;
}