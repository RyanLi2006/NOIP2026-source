#include <bits/stdc++.h>
#define int long long
using namespace std;
int a, b, pxz, T, ans;
void chk(int k) {
	if(b <= k * a) return;
	else {
		int x = (b - k * a) / (k - 1);
		int gg = __gcd(a + x, b + x);
		int tt = (a + x) * (b + x) / gg;
		if(gg == a + x && tt == b + x) {
			ans = min(ans, tt);
			return; 
		}
	}
}
void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	ans = 10999998900;
	for(int k1 = 2; ; k1++) {
		if(ans % k1 == 0) {
			int x = ans / k1 - b;
			if(x < 0) continue;
			if(ans % (a + x) == 0) {
				cout << x << " "  << k1 << " " << ans / (a + x) << "\n";
			}
		}
	}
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
}
/*
0 1
900000001 999999991
*/ 
signed main() {
//	freopen("chord6.in", "r", stdin);
//	freopen("chord.out", "w", stdout);
//	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
//	cout << (999999991 + 9999998909) % (900000001 + 9999998909) << "\n";
	cin >> pxz >> T;
	while(T--) solve();
	return 0;
} 
