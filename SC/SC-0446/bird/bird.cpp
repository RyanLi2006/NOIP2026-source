#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define pb emplace_back
using namespace std;
int cid = 1, T = 1;
const int mod = 1e9+7;
inline void solve() {
	int n, p;
	cin >> n >> p;
	vector<int>a(n + 1);
	for (int i = 1; i <= n; i++) cin >> a[i];
	int ans = 0, pre = 0;
	for (int i = 1; i <= n; i++) pre += a[i];
	ans += ((int)pow(p, pre)) % mod;
	for (int i = 1; i <= n; i++) {
		vector<int>b(n + 1);
		for (int j = 1; j <= n; j++) b[j] = a[j];
		b[i] = i;
		for (int j = 1; j <= n; j++) {
			if (i - j < 1 || i - j > n) break;
			b[i - j] = i;
		}
		int res = 0;
		for (int j = 1; j <= n; j++) res += b[j];
		ans += ((int)pow(p, res)) % mod;
	}
	cout << ans % mod <<"\n";
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}