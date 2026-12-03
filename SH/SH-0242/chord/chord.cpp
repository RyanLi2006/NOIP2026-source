#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a == b) return a;
	if(a == 0) return b;
	if(b == 0) return a;
	gcd(a % b,b % a);
}// 最大公约数 
long long gcm(long long a, long long b) {
	return a * b / gcd(a,b);
} //最小公倍数 
void solve(){
	long long a,b,minn = 0x3f3f3f3f;
	cin >> a >> b;
	int tmpp = gcd(a,b);
	if(a == b ) {
		cout << a << '\n';
	} else if(a == tmpp){
		cout << b << '\n';
	} else if(b == tmpp) {
		cout << a << '\n';
	} else {
		long long detab;
		if(a > b) detab = a - b;
		else detab = b - a;
		if(detab == tmpp) cout << (a * b / tmpp) << '\n';
		else {
			for(long long i = 1; i <= 10000; i ++) minn = min(minn,gcm(a + i,b + i));
			cout << minn << '\n';
		} 
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin >> c >> t;
	if(c <= 9 && c >= 0) { //1~9 判断差值+暴力 
		while(t --) solve();
	} else if(c >= 10 && c <= 12) {// 10~12 相差为1 则直接输出相乘结果 
		while(t --) {
			long long a,b;
			cin >> a >> b;
			cout << a * b << '\n';
		}
	} else if(c >= 13 && c <= 15){// 13~15 差值在10000以内 暴力
		while(t --) solve();
	} else if(c >= 16 && c <= 18) {//16~18 相差为素数 
		while(t --) {
			long long a,b;
			cin >> a >> b;
			if(a == b) {
				cout << a << '\n';
				continue;
			}
			long long detab;
			if(a > b) detab = a - b;
			else detab = b - a;
			if(detab == gcd(a,b)) cout << a * b << '\n';
			else {
				long long bei = (max(a,b) / detab) + 1;
				cout << detab * bei << '\n';
			} 
		}
	} else{ //普遍情况 试试暴力 
		while(t --) solve();
	} 
	return 0;
}
