#include <iostream>
#include <iomanip>
using namespace std;
int main()
{ 
    int a[20][20], n;
    cout << " Nhap kich thuoc ma tran: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    { 
        for (int j = 0; j < n; j++)
        { 
            cout << " Nhap phan tu a[" << i << "][" << j << "] : ";
            cin >> a[i][j];
        }
    }
    cout << " Ma tran : " << endl;
    for (int i = 0; i < n; i++)
    { 
        for ( int j = 0; j < n; j++)
        { 
            cout << setw(5) << a[i][j];
        }
        cout << endl;
    }
    long long tongchinh = 0, tongphu = 0;
    int maxchinh = a[0][0];
    for (int i = 0; i < n; i++)
    { 
        tongchinh += a[i][i];
        tongphu += a[i][n - 1 - i];
        if (a[i][i] > maxchinh)
        { 
            maxchinh = a[i][i];
        }
    }
    cout << " Tong duong cheo chinh : " << tongchinh << endl;
    cout << " Tong duong cheo phu : " << tongphu << endl;
    cout << " max duong cheo chinh : " << maxchinh << endl;
    return 0;
}