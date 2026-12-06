#include <iostream>
using namespace std;
int main()
{ 
    int a[5] = { 4, 9, 2, 9, 5};
    int n = 5;
    int x = 9;
    int timThay =0;
    for (int i = 0; i<n; i++)
    { 
        if (a[i] == x)
        { 
            cout << i << " ";
            timThay = 1;
        }
    }
    if (timThay == 0)
    {
        cout << "Khong tim thay";
    }
    return 0;
}