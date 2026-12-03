#include<bits/stdc++.h>
using namespace std;
long long a, b;
//long long gcd(long long x, long long y) {
//	if(y == 0) return x;
//	gcd(y, x % y);
//}
void solve1() {
	long long lca = a * b / __gcd(a, b), ans = lca;
	for(int x = 1; x <= 10000; x++) {
		ans = min(ans, (a + x) * (b + x) / __gcd((a + x), (b + x)));
	}
	cout << ans << "\n";
	return;
}
void solve2() {
	long long m = a - b, ans = b;
	for(long long i = 1; i * i <= m; i++) {
		if(m % i == 0 && i >= b) {
			ans = i;
			break;
		}
		if(m % i == 0 && (m / i) >= b) {
			ans = m / i;
		}
	}
	cout << ans * (a + ans - b) / __gcd(ans, a + ans - b) << "\n";
	return;
//	cout << m << ' ' << ans * (a + ans - b) / __gcd(ans, a + ans - b) << ' ' << ans << "\n";
}
void solve3() {
	long long m = a - b, k;
	k = b / m;
	if(b % m > 0) k++;
	cout << k * (k + 1) * m << "\n";
	return;
}
int main() {
//	cout << 1ll *46341*46342;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a - b == 1) cout << a * b << "\n";
		else if(a == b) cout << a << "\n";
		else if(a <= 10) solve1();
		else if(b <= a - b) solve2(); 
		else solve3();
	}
//	for(long long i = 1; i * i <= 1ll * 10999998900; i++) {
//		if(10999998900 % i == 0) cout << i << "\n" << (10999998900 / i) << "\n";
//	}
//	cout << 1ll * __gcd(999999900, 1099999890);
//	cout << 99999899 * 9;
	return 0;
} 
