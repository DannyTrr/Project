#include <iostream>
using namespace std;
int nhapN()
{ 
    int n;
    do 
    { 
        cout << " Nhap so nguyen duong n(n>0) :";
        cin>>n;
        if (n<=0)
        { 
            cout << " Nhap sai, vui long nhap lai (n>0)"<<endl;
        }
    }while (n<=0);
    return n;
}
long long tinhTong(int n)
{ 
    long long S1 = 0;
    for (int i = 1; i<=n; i++)
    { 
        S1 += i;
    }
    return S1;
}
long long tongchiahetcho3(int n)
{ 
    long long S2 = 0;
    for (int i = 1; i <=n; i++)
    { 
        if ( i % 3 == 0)
        { 
            S2 +=i;
        }
    }
    return S2;
}
long long tongkhongchiahetcho3(int n)
{ 
    long long S3 = 0;
    for ( int i=1; i<=n; i++)
    { 
        if( i %3 !=0)
        { 
            S3 +=i;
        }
    }
    return S3;
}
int main()
{ 
    int n = nhapN();
    long long S1 = tinhTong(n);
    long long S2 = tongchiahetcho3(n);
    long long S3 = tongkhongchiahetcho3(n);
    cout << " S1 =" << S1 << endl;
    cout << " S2 =" << S2 << endl;
    cout << " S3 =" << S3 << endl;
    return 0;
}