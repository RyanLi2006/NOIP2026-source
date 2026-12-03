#include <bits/stdc++.h>
#define debug(...) fprintf(stderr, __VA_ARGS__)

using namespace std; 

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

constexpr int MaxV = 1e9;

void solve() {
	int a, b;
	cin >> a >> b;
	
	if (a == b) {
		cout << a << '\n';
		return;
	}
	
	if (a > b) swap(a, b);
	
	int c = b - a;
	ll ans = 1e18;
	
	auto calc = [&](int d) {
		int k = (a + d - 1) / d;
		ll res = 1ll * k * (c + 1ll * k * d);
		ans = min(ans, res);		
	};
	
//	debug("c = %d\n", c);
	
	for (int d = 1; d * d <= c; d++) if (c % d == 0) {
		calc(d);
		calc(c / d);
	}
	
	cout << ans << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int cid, T;
	cin >> cid >> T;
	while (T--) solve();
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

/*
白鸟白鸟不要回头望
你要替我飞到那地方
一去那地方
那是你我共同故乡 
*/
