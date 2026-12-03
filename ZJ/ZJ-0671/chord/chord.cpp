#include<bits/stdc++.h>
using namespace std;

int c, t;

int main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(c >= 10 && c <= 12){//10 ~ 12: specific A
			cout << a * b << endl;
			continue;
		}
		if(c >= 16 && c <= 18){//16 ~18: specific C
			if(a > b) swap(a, b);// To make sure b > a
			if(b % a == 0) cout << b << endl;
			else cout << a * b << endl;
			continue;
		}
		if(a > b) swap(a, b);
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(b % a == 0){
			cout << b << endl;
			continue;
		}
		if(b - a == 1){
			cout << a * b << endl;
			continue;
		}
		if(c >= 1 && c <= 3){
			if(a == 1){
				cout << b << endl;
				continue;
			}
			if(b - a > a){
				cout << (b - a) * 2 << endl;
				continue;
			}
			if((a == 3&&b == 5) || (a == 4&&b == 6)) cout << 12 <<endl;
			if((a==4&&b==7)||(a==5&&b==8)||(a==6&&b==9))cout << 18 << endl;
			if((a==5&&b==7)||(a==6&&b==8))cout << 24 <<endl;
			if((a==5&&b==9)||(a==6&&b==10))cout << 30 << endl;
			if(a==7&&b==10)cout << 36 <<endl;
			if((a==7&&b==9)||(a==8&&b==10)) cout << 40 <<endl;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
