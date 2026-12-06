#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
void giaiptb1 (float a, float b)
{ 
    if (a !=0)
    cout << " Nghiem x =" << -b/a << endl;
    else if (b!=0)
    cout << " Phuong trinh vo nghiem "<< endl;
    else 
    cout << " Phuong trinh vo so nghiem" << endl;
}
void giaiptb2 ( float a, float b, float c)
{ 
    cout << fixed << setprecision(2)<<endl;
    if ( a==0)
    {
    giaiptb1 (b, c);
    return ;
    }

    float delta = b*b - 4*a*c;
    if ( delta < 0)
    { 
        cout << " Phuong trinh vo nghiem"<< endl;
    }
    else if ( delta ==0)
    { 
        cout << " Phuong trinh co nghiem kep x=" << -b/(2*a) << endl;
    }
    else 
    { 
        float x1 = (-b + sqrt(delta))/(2*a) ;
        float x2 = (-b - sqrt(delta))/(2*a) ;
        cout <<" x1 ="<< x1 <<endl;
        cout <<" x2 ="<< x2 << endl;
    }
}
int main()
{ 
    float a, b, c;
    cout << " Nhap he so a, b, c"<<endl;
    cin >> a >> b >> c;
    giaiptb2(a, b, c);
    return 0;
}