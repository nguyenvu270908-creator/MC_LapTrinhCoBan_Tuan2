#include <iostream>
using namespace std;

int main()
{
    int q;
    float p,S,VAT,T;
    cout<<"Nhap q va p: ";
    cin>>q>>p;
    S = q*p;
    VAT = 0.08*S;
    T = S + VAT;
    cout<<"so tien cua mat hang da ban S= "<<S<<endl;
    cout<<"thue VAT = "<<VAT<<endl;
    cout<<"tong so tien phai tra T = "<<T<<endl;
}