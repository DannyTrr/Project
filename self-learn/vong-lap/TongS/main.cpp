#include<iostream>
using namespace std;
int main ()
{ 
        int n;
        cout<<" Nhap n (n>0): ";
        cin>>n;
        if (n<0)
        { 
        cout<< " n phai la so nguyen duong. vui long nhap lai n : ";
        return 0;
        }
        long long S=0;
        for (int i=1; i<=n; i++)
        { 
                S+=i;
        }
        cout<< " Tong S(n) = " << S;
        return 0;
        
}