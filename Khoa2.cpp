#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    float a, b, c, x1, x2;
    float delta;

    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b: ";
    cin >> b;
    cout << "Nhap c: ";
    cin >> c;

    delta = b * b - 4 * a * c;

    if (delta > 0) {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        cout << fixed << setprecision(2);
        cout << "Nghiem thu nhat: " << x1 << endl;
        cout << "Nghiem thu hai: " << x2 << endl;
    } else if (delta=0){
    x1=x2=-b/2*a;
    cout << fixed << setprecision(2);
    cout<<"Nghien kep la:"<<x1<<endl;}
    else {
        cout << "Phuong trinh vo nghiem!" << endl;
    }

    return 0;
}
