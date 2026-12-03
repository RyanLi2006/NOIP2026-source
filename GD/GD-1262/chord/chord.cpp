#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;
int a, b;

inline bool Isprime(int x) {
	if (x == 1) return false;
	for (int i = 2; i * i <= x; ++i) 
		if (x % i == 0) return false;
	return true;
}
inline int Execution(int k) {
	int add = a - (a / k) * k;
	int x = a + add, y = b + add;
	int res = x * y / __gcd(x, y);
	add = (a / k + 1) * k - a;
	x = a + add, y = b + add;
	return min(res, x * y / __gcd(x, y));
}

inline void Solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == 1) {
		cout << b << '\n';
		return;
	}
	int ans = a  / __gcd(a, b) * b;
	int k = b - a;
	if (Isprime(k)) {
		ans = min(ans, Execution(k));
		ans = min(ans, Execution(1));
		cout << ans << '\n';
		return;
	}
	for (int i = 1; i * i <= k; ++i) {
		if (k % i == 0) {
			ans = min(ans, Execution(i));
			ans = min(ans, Execution(k / i));	
		}
	} 
	cout << ans <<'\n';
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) Solve();
	return 0;
} 
