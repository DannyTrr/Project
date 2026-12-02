#include <iostream>
#include <iomanip>
using namespace std;
int main()
{ 
    int a[50][50], m, n;
    cout << " Nhap so hang: ";
    cin >> m;
    cout << " Nhap so cot: ";
    cin >> n;
    for (int i = 0; i < m; i ++)
    { 
        for( int j = 0; j<n; j++)
        { 
            cout << " Nhap phan tu a["<<i<<"]["<<j<<"] : ";
            cin >> a[i][j];
        }
    }
    cout << " Ma tran : " << endl;
    for (int i = 0; i < m; i++)
    { 
        for (int j =0; j < n; j++)
        { 
            cout << setw(5) << a[i][j];
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    cout << " Tong tung dong la : " << endl;
    for (int i = 0; i < m; i ++)
    { 
        long long tongdong =0;
        for (int j = 0; j <n; j++)
        { 
            tongdong += a[i][j];
        }
        cout << " Tong dong " << i << " la : " << tongdong << endl;
    }
    cout << " Tong tung cot la : " << endl;
    for (int j=0; j < n; j++)
    { 
        long long tongcot = 0;
        for (int i = 0; i < m; i++)
        { 
            tongcot += a[i][j];
        }
        cout << " Tong cot " << j << " la : " << tongcot << endl;
    }
    return 0;
}