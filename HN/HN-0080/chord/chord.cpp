#include <bits/stdc++.h>
#define lhq __int128
#define int long long
using namespace std;
const int N = 2e5 + 5, inf = 1e18;
int a,b;
int gcd (int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
int cheke (int x) {
	if (a % x == 0) return inf; 
	int t = x - a % x;
	__int128 d = (a + t) / gcd(a + t, b + t) * (b + t);
	if (d >= inf) return inf;
	return (long long)d;
}
void work () {
	cin >> a >> b;
	if (a > b) swap(a, b);
	int c = b - a, ans = a / gcd(a, b) * b;
	for (int i = 1; i * i <= c; i++) {
		if (c % i == 0) {
			ans = min(ans, cheke(i));
			ans = min(ans, cheke(c / i));
		}
	}
	cout << ans << '\n';
}
signed main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int op,T;
	cin >> op >> T;
	while (T--) work();
	return 0; 
}