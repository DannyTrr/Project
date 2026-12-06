#include <iostream>
using namespace std;
int main()
{ 
    int a[5] = { 4, 9, 2, 15, 6};
    int n =5;
    int max = a[0];
    int min = a[0];
    for (int i = 0; i<n; i++)
    { 
        if (a[i] > max)
        { 
            max = a[i];
        }
        if (a[i] < min) 
        { 
            min = a[i];
        }
    }
    cout << " Gia tri lon nhat la : " << max << endl;
    cout << " Gia tri nho nhat la : " << min << endl;
    return 0;
}