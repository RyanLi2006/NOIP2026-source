#include <bits/stdc++.h>
#define int long long
using namespace std;
int a, b, pxz, T, ans;
/*
void chk(int k) {
	if(b <= k * a) return;
	else {
		int x = (b - k * a) / (k - 1);
		int gg = __gcd(a + x, b + x);
		int tt = (a + x) * (b + x) / gg;
		if(gg == a + x && tt == b + x) {
			ans = min(ans, tt);
//			return; 
		}
		
	}
}
void chk2(int k) {
	x = (b - a) / k * (k - 1) - a;
		gg = __gcd(a + x, b + x);
		tt = (a + x) * (b + x) / gg;
		if(gg == a + x && tt == b + x) {
			ans = min(ans, tt);
//			return; 
		}
}
void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	ans = a * b;
	if(a == b) {
		cout << a << "\n";
		return;
	}
	int del = b - a;
	for(int i = 1; i * i <= del; i++) {
		if(del % i == 0) {
			int k = del / i + 1;
			chk(k);
			chk(i + 1);
		}
	}
	cout << ans << "\n";
	/*
	
	int gg = __gcd(a, b);
	if(gg == a) {
		cout << b << "\n";
		return;
	}
	for(int k = 2; ; k++) {
		if(b - k * a < 0) {
			cout << a * b << "\n";
			return;
		}
		if((b - k * a) % (k - 1) != 0) continue;
		int x = (b - k * a) / (k - 1);
		 cout << x << "\n";
		int gg = __gcd(a + x, b + x);
		int tt = (a + x) * (b + x) / gg;
		if(gg == a + x && tt == b + x) {
			cout << tt << "\n";
			return; 
		}
	}
	*/
void chk2(int t) {
	int del = (b - a) / t;
	for(int k2 = del / 2 - 100; k2 * b <= ans && k2 <= del / 2 + 100; k2++) {
		int k1 = k2 + del;
		if(__gcd(k1, k2) > 1) continue;
		if(t * k1 - b < 0) continue;
		ans = min(ans, t * k1 * k2);
	}
}
void chk(int t) {
	int del = (b - a) / t;
	for(int k2 = 1; k2 * b <= ans; k2++) {
		int k1 = k2 + del;
		if(__gcd(k1, k2) > 1) continue;
		if(t * k1 - b < 0) continue;
		ans = min(ans, t * k1 * k2);
	}
}
void sub1() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) {
		cout << a << "\n";
		return;
	}
	ans = a * b;
	int del = b - a;
	for(int t = 1; t * t <= del; t++) {
		if(del % t != 0) continue;
		chk(t);
		chk(del / t);
	}
	cout << ans << "\n";
}
void sub2() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	cout << a * b << "\n";
}
void sub3() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) {
		cout << a << "\n";
		return;
	}
	ans = a * b;
	int del = b - a;
	for(int t = 1; t * t <= del; t++) {
		if(del % t != 0) continue;
		chk2(t);
		chk2(del / t);
	}
	cout << ans << "\n";
}
/*
0 1
900000001 999999991
*/ 
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> pxz >> T;
	while(T--) {
		if(pxz <= 9) sub1();
		else if(pxz <= 12) sub2();
		else sub3();
	}
	return 0;
} 
