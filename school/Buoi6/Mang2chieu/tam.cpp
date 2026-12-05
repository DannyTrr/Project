#include <iostream>
using namespace std;
int main()
{ 
    int a[100], n;
    cout << " Nhap n: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    { 
        cout << " Nhap phan tu a[" << i << " ] : ";
        cin >> a[i];
    }
    cout << " Mang vua nhap la : " << endl;
    for (int i = 0; i < n; i++)
    { 
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}