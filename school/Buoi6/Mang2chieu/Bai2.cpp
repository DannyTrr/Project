#include <iostream>
#include <iomanip>
using namespace std;
int main()
{ 
    int a[50][50], m, n;
    long long tong = 0, tongchan = 0;
    cout << " Nhap so hang: ";
    cin >> m;
    cout << " Nhap so cot: ";
    cin >> n;
    if (m <= 0 || n <= 0 || m > 50 || n > 50)
    {
        cout << " So hang va so cot phai nam trong khoang 1 - 50!" << endl;
        return 1;
    }
    for (int i = 0; i < m; i++)
    { 
        for (int j= 0; j < n; j ++)
        { 
            cout << " Nhap phan tu a[" << i << "][" << j << "]";
            cin >> a[i][j];
        }
    }
    cout << " Ma tran : " << endl;
    for (int i = 0; i < m; i++)
    { 
        for (int j = 0; j < n; j++)
        { 
            cout << setw(5) << a[i][j];
            tong += a[i][j];
            if (a[i][j] % 2 == 0)
            { 
                tongchan += a[i][j];
            }
        }
        cout << endl;
    }
    cout << " Tong cac phan tu  la :" << tong << endl;
    cout << " Tong cac phan tu chan la :" << tongchan << endl;
    return 0;
    
}