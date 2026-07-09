#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){
    float a, b, c, C, p, ha, S, r, R, ga, ma;

    cout << "Nhap gia tri a: ";
    cin >> a;
    cout << "Nhap gia tri b: ";
    cin >> b;
    cout << "Nhap gia tri c: ";
    cin >> c;

    if (a > 0 && b > 0 && c > 0 &&
        a + b > c && b + c > a && a + c > b) {
        cout<<fixed<<setprecision(3);

        C = a + b + c;
        cout << "Chu vi tam giac la: " << C << endl;

        p = C / 2;
        S = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << "Dien tich tam giac la: " << S << endl;

        ha = 2 * S / a;
        cout << "Duong cao ung voi canh a la: " << ha << endl;

        ma = sqrt(2 * b * b + 2 * c * c - a * a) / 2;
        cout << "Do dai trung tuyen tu dinh A la: " << ma << endl;

        ga = 2 * sqrt(b * c * p * (p - a)) / (b + c);
        cout << "Do dai duong phan giac tu dinh A la: " << ga << endl;

        r = S / p;
        cout << "Ban kinh duong tron noi tiep la: " << r << endl;

        R = (a * b * c) / (4 * S);
        cout << "Ban kinh duong tron ngoai tiep la: " << R << endl;

    } else {
        cout << "Ba canh khong tao thanh mot tam giac hop le!" << endl;
    }
    return 0;
}

