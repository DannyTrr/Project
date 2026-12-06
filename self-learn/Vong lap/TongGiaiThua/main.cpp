#include <iostream>
using namespace std;
int main ()
{ 
    int n;
    cout << " Nhap n(n>0) :";
    cin>> n;
    if (n<0)
    { 
        cout<< "nhap lai n (n>0) :"<<endl;
        return 0;
    }
    long long S = 0;
    for (int i =1; i <= n; i++)
    { 
        long long gt =1;
        for (int j=1; j<=i; j++)
        { 
            gt *=j;
        }
        S +=gt;
    }
    cout << "Tong S(n) = " << S;
    return 0;
}