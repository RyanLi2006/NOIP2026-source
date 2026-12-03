#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int Mod = 1e9 + 7;

int qpow (int a, int b) {
	int r = 1;
	while (b) {
		if (b & 1) r = (ll)r * a % Mod;
		a = (ll)a * a % Mod;
		b >>= 1;
	}
	return r;
}
int main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	int C, T; cin >> C >> T;
	
	while (T--) {
		int n, p; cin >> n >> p;	
		vector<int> a(n + 1); for (int i = 1; i <= n; i++) cin >> a[i];
		vector<int> po(n + 1); po[0] = 1; for (int i = 1; i <= n; i++) po[i] = (ll)po[i - 1] * p % Mod;
		ll ans = 0;
		if (n == 1) {
			ans += po[1];
			if (a[1] != 1) { (ans += qpow(p, a[1])) %= Mod; }
		} else if (n == 2) {
			(ans += (ll)qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) %= Mod;
			if (a[1] != 1) (ans += qpow(p, a[1] + 2)) %= Mod;
			if (a[2] != 2) (ans += qpow(p, a[2] + 1)) %= Mod;
			if (a[1] != 1 && a[2] != 2) (ans += qpow(p, a[1] + a[2])) %= Mod;
		} else if (n == 3) {
			map<vector<int>, int> mp;
			mp.insert({{a[1], a[2], a[3]}, a[1] + a[2] + a[3]});
			
			mp.insert({{1, a[2], a[3]}, 1 + a[2] + a[3]});
			mp.insert({{1, 1, a[3]}, 1 + 1 + a[3]});
			mp.insert({{1, 1, 1}, 3});
			
			mp.insert({{a[1], 2, a[3]}, a[1] + 2 + a[3]});
			mp.insert({{a[1], 2, 2}, a[1] + 4});
			mp.insert({{2, 2, a[3]}, 4 + a[3]});
			mp.insert({{2, 2, 2}, 6});
			
			mp.insert({{a[1], a[2], 3}, a[1] + a[2] + 3});
			mp.insert({{a[1], 3, 3}, a[1] + 6});
			mp.insert({{3, 3, 3}, 9});
			
			mp.insert({{1, 2, a[3]}, 3 + a[3]});
			mp.insert({{1, 2, 1}, 4});
			mp.insert({{1, 2, 2}, 5});
			mp.insert({{1, 2, 3}, 6});
			
			mp.insert({{1, 1, 2}, 4});
			mp.insert({{1, 1, 3}, 4});
			
			mp.insert({{a[1], 2, 3}, a[1] + 5});
			mp.insert({{3, 2, 3}, 8});
			
			mp.insert({{3, 2, 2}, 7});
			
			mp.insert({{2, 3, 3}, 7});
			mp.insert({{2, 2, 1}, 5});
			mp.insert({{1, 3, 3}, a[1] + a[2] + a[3]});
			
			mp.insert({{a[1], a[2], a[3]}, a[1] + a[2] + a[3]});
			mp.insert({{a[1], a[2], a[3]}, a[1] + a[2] + a[3]});
			
			for (auto vs : mp)
				ans = (ans + qpow(p, vs.second));
		} else ans = qpow(n, n);
		
		cout << ans << '\n';
	}
	return 0;	
}
