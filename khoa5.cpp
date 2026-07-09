#include <iostream> //Bai toan nam nhuan hay ko
using namespace std;
int main(){
    int nam;
    cout<<"Nhap Nam: ";
    cin>>nam;
    if (nam%4==0 && nam%100!=0||nam%400==0){
        cout<<"Nam nhuan!"<<endl;
    } else {
    cout<<"Nam khong nhuan!";}
}
