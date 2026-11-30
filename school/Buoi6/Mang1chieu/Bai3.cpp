#include <iostream>
using namespace std;
int main()
{ 
    int a[100], n;
    cout << " Nhap n = ";
    cin >> n;
    for (int i = 0; i < n; i++)
    { 
        cout << " Nhap a[" << i << "] = ";
        cin>> a[i];
    }
    cout << " Mang : ";
    for (int i = 0; i < n; i++)
    { 
        cout << a[i] << " ";
    }
    cout << endl;
    int demchan = 0, demle =0;
    long long tongchan = 0, tongle = 0;
    for (int i = 0; i < n; i++)
    { 
        if (a[i] % 2 == 0)
        { 
            demchan ++;
            tongchan += a[i];
        }
        else 
        { 
            demle ++;
            tongle += a[i];
        }
    }
    cout << " So phan tu chan: " << demchan << ", Tong: " << tongchan << endl;
    cout << " So phan tu le: " << demle << ", Tong: " << tongle << endl;
    return 0;
}