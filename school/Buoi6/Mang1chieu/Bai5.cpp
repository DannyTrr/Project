#include <iostream>
using namespace std;
int main()
{ 
    int a[100], n;
    cout << " Nhap n = ";
    cin >> n;
    for (int i = 0; i < n; i++)
    { 
        cout << " Nhap a [" << i << "] = ";
        cin >> a[i];
    }
    cout << " Mang ban dau :";
    for (int i = 0; i < n; i++)
    { 
      cout << a[i] << " ";  
    }
    cout << endl;
    for (int i = 0; i < n - 1; i ++)
    { 
        for (int j = i+1; j < n; j++)
        { 
            if (a[i] > a[j])
            { 
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    cout << " Mang sau khi sap xep tang dan : ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}