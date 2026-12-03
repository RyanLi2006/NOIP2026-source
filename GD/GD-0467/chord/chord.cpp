#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 1e5;
void solve1() {
	int T, a, b; cin >> T;
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		int t = abs(a - b);
		LL ans = 1ll * a * b;
		for (int x = 0; x <= t; ++x) {
			ans = min(ans, 1ll * (a+x) / __gcd(a+x, t) * (b+x));
		}
		cout << ans << "\n";
	}
}
void solve2() {
	int T; cin >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		LL ans = 1ll * a * b;
		cout << ans << "\n";
	}
}
void solve3() {
	int T; cin >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		LL ans = 1ll * a * b;
		int t = abs(a - b);
		int tt = (a - 1) / t + 1;
		int ttt = (b - 1) / t + 1;
		ans = min(ans, 1ll * tt * ttt * t);
		cout << ans << "\n";
	}
}
int ys[maxn*2 + 10], cnt;
void solve4() {
	int T; cin >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		cnt = 0;
		int t = abs(a - b);
		for (int i = 1; 1ll * i * i <= t; ++i) {
			if (t % i == 0) {
				ys[++cnt] = i;
				ys[++cnt] = t / i; 
			}
		}
		LL ans = 1ll * a / __gcd(a, b) * b;
		for (int i = 1; i <= cnt; ++i) {
			int tt = (a - 1) / ys[i] + 1;
			int ttt = (b - 1) / ys[i] + 1;
			LL aa = 1ll * tt * ys[i], bb = 1ll * ttt * ys[i];
			ans = min(ans, aa / __gcd(aa, bb) * bb);
		}
		cout << ans << "\n";
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c; cin >> c;
	if (c <= 9 || (c >= 13 && c <= 15)) solve1();
	else if (c >= 10 && c <= 12) solve2();
	else if (c >= 16 && c <= 18) solve3();
	else solve4();
	return 0;
}

