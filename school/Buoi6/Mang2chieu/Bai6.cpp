#include <iostream>
#include <iomanip>
using namespace std;

void nhapBang(float a[][50], int m, int n) {
    for (int i = 0; i < m; i++) {
        cout << "Nhap diem cua SV thu " << i + 1 << ":\n";
        for (int j = 0; j < n; j++) {
            cout << "  Mon " << j + 1 << ": ";
            cin >> a[i][j];
        }
    }
}

void xuatBang(float a[][50], int m, int n) {
    cout << fixed << setprecision(1);
    for (int i = 0; i < m; i++) {
        cout << "SV " << i + 1 << ": ";
        for (int j = 0; j < n; j++) {
            cout << setw(6) << a[i][j];
        }
        cout << endl;
    }
}
void dtbTungSV(float a[][50], int m, int n) {
    cout << fixed << setprecision(2);
    for (int i = 0; i < m; i++) {
        float tong = 0;
        for (int j = 0; j < n; j++) {
            tong = tong + a[i][j];
        }
        cout << "DTB cua SV " << i + 1 << " = " << tong / n << endl;
    }
}
void dtbTungMon(float a[][50], int m, int n) {
    cout << fixed << setprecision(2);
    for (int j = 0; j < n; j++) {
        float tong = 0;
        for (int i = 0; i < m; i++) {
            tong = tong + a[i][j];
        }
        cout << "DTB cua Mon " << j + 1 << " = " << tong / m << endl;
    }
}
void timDiemMax(float a[][50], int m, int n) {
    float maxVal = a[0][0];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] > maxVal) {
                maxVal = a[i][j];
            }
        }
    }
    cout << "Diem cao nhat toan bang = " << maxVal << " tai: ";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == maxVal) {
                cout << "(SV " << i + 1 << ", Mon " << j + 1 << ") ";
            }
        }
    }
    cout << endl;
}

int main() {
    float a[50][50];
    int m, n;
    cout << "Nhap so sinh vien m va so mon n: ";
    cin >> m >> n;

    nhapBang(a, m, n);
    cout << "\n--- Bang diem ---\n";
    xuatBang(a, m, n);
    cout << "\n--- DTB tung SV ---\n";
    dtbTungSV(a, m, n);
    cout << "\n--- DTB tung Mon ---\n";
    dtbTungMon(a, m, n);
    timDiemMax(a, m, n);
    return 0;
}