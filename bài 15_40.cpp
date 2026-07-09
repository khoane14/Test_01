#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int a,b,c,d;
    cout<<"Nhap so co 4 chu so: "<<endl;
    cin>>a>>b>>c>>d;
    int Tong=a+b+c+d;
    cout<<"Tong 4 chu so la: "<<Tong<<endl;
    int hang_chuc=(Tong/10)%10;
    cout<<"Hang chuc la: "<<hang_chuc<<endl;
    int hang_dv=Tong%10;
    cout<<"Hang dv la: "<<hang_dv<<endl;
    return 0;
}
