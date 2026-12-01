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
    for (int i = 0; i<m; i++)
    { 
        for (int j =0; j < n; j++)
        { 
            cout << " Nhap phan tu a[" << i << "][" << j << " ]";
            cin >> a[i][j];
        }
    }
    cout << " Ma tran :" << endl;
    for (int i = 0; i < m; i++)
    { 
        for (int j = 0; j < n; j++)
        { 
            cout << setw(5) << a[i][j];
        }
        cout << endl;
    }
    return 0;
}