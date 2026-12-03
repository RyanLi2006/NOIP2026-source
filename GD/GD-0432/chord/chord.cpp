#include <bits/stdc++.h>
#define int long long
using namespace std;
using i128 = __int128;
const int inf = 1e18;
int my_gcd(int a, int b) {
	if (b == 0) return a;
	return my_gcd(b, a % b);
}
int calc(int a, int b, int g) {
	// find the min x -> gcd(a - b, b + x) = g
	int tmp = (a - b) / g, minn = (b + g - 1) / g;
	// find the min y -> gcd(tmp, minn + y) = 1
	for (int y = 0; y < tmp; y++) {
		if (my_gcd(tmp, minn + y) == 1) {
			int x = (minn + y) * g - b;
			i128 ans = i128(a + x) * i128(b + x) / i128(g);
			if (ans > inf) return inf;
			return ans;
		}
	}
	return inf;
}
inline void cmin(int &a, int b) { if (b < a) a = b; }
void solve() {
	int a, b; cin >> a >> b;
	if (a < b) swap(a, b);
	int num = a - b, ans = a * b / my_gcd(a, b);
	for (int i = 1; i * i <= num; i++) {
		if (num % i) continue;
		cmin(ans, calc(a, b, i));
		cmin(ans, calc(a, b, num / i));
	}
	cout << ans << '\n';
	return;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), 
	cin.tie(0), cout.tie(0);
	int C, T; cin >> C >> T;
	while (T--) solve();
	return 0;
}
/*
0 1
3 1000000000

*/
