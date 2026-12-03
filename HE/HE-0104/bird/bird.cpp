#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1LL<<60;

const int N = 5010;
const int MOD = 1e9 + 7;

int n, p;
int a[N];

inline ll power(int x, int y, ll r = 1) {
	for (; y; y >>= 1) {
		if (y & 1) {
			r = r * x % MOD;
		} 
		x = x * x % MOD;
	}
	return r;
}
namespace BL {
	ll ans = 0;
	bool vis[7000000];
	int b[N], tmp[N];
	bool ck() {
		for (int i = 1; i <= n; i++) {
			if (b[i] == 0 && a[i] != 0) return false;
		}
		int h = 0;
		for (int i = 1; i <= n; i++) {
			h = h * 10 + b[i];
		}
		if (!vis[h]) {
			vis[h] = true;
			return true;
		}
		return false;
	}
	void dfs(int i) {
		if (i == n + 1) {
			if (ck()) {
				int sum = 0;
				for (int j = 1; j <= n; j++) {
					sum += b[j];
//					cout << b[j] <<' ';
				}
//				cout << '\n';
				ans += power(p, sum);
				ans %= MOD;
			}
			return;
		}
		dfs(i + 1);
		for (int l = 1; l <= n; l++) {
			for (int r = l; r <= n; r++) {
				if (!(l <= i && i <= r)) continue; 
				for (int id = l; id <= r; id++) {
					tmp[id] = b[id];
					b[id] = i;
				}
				dfs(i + 1);
				for (int id = l; id <= r; id++) {
					b[id] = tmp[id];
				}
			}
		}
	}
	void sol() {
		int V = 0;
		for (int i = 1; i <= n; i++) V = V * 10 + n, b[i] = a[i];
		for (int i = 0; i <= V; i++) vis[i] = false;
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
}

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	if (n <= 6) {
		BL::sol();
		return;
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	} 
	 
	return 0;
} 
