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
        cin >> a[i];
    }
    int maxVlue = a[0];
    int minVlue = a[0];
    cout << " Mang : ";
    for (int i = 0; i < n; i ++)
    { 
        cout << a[i] << " ";
        if (a[i] > maxVlue)
            maxVlue = a[i];
        if (a[i] < minVlue)
            minVlue = a[i];
    }
    cout << " Gia tri lon nhat : " << maxVlue << endl;
    cout << " Gia tri nho nhat : " << minVlue << endl;
    return 0;
}