#include <iostream>
using namespace std;
int main()
{ 
    int a[50][50], m, n;
    cout << " Nhap so hang : ";
    cin >> m;
    cout << " Nhap so cot : ";
    cin >> n;
    for (int i = 0; i < m; i++)
    { 
        for (int j = 0; j < n; j++)
        {
        cout << " Nhap phan tu a[" << i << "][" << j << "] : ";
        cin >> a[i][j];
        }
    }
    int max = a[0][0];
    for (int i = 0; i < m; i++)
    { 
        for (int j = 0; j < n; j++)
        { 
            if (a[i][j] > max)
            { 
                max = a[i][j];
            }
        }
    }
    cout << " Gia tri lon nhat la : " << max << endl;
    cout << " Vi tri cua gia tri lon nhat la : " << endl;
    for (int i = 0; i < m; i++)
    { 
        for (int j = 0; j < n; j++)
        { 
            if (a[i][j] == max)
            { 
                cout << "["<< i << "][" << j << "]" << endl;
            }
        }
    }
    return 0;
}