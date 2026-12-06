#include <iostream>
using namespace std;
void inTu1DenN(int n)
{ 
    for (int i =1; i<= n; i++)
    { 
        cout << i << " ";
    }
    cout << endl;
}
int main()
{ 
    int n;
    cout << " Nhap n: ";
    cin >> n;
    inTu1DenN(n);
    return 0;
}