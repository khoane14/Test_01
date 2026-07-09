#include <iostream>
using namespace std;
int main(){
	float a,b,S,T;
	cout<<"Nhap gia tri a:"<<' ';
	cin>>a;
	cout<<"Nhap gia tri b:"<<' ';
	cin>>b;
	S=(a+b)/a*b;
	T=S*2/(a-b);
	if(S>=T) cout<<"Toi yeu Viet Nam";
	else cout<<"I love Viet Nam";
	return 0;
	}
	
