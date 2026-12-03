#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int maxn = 5e3 + 10, mod = 1e9 + 7;
int a[maxn], b[maxn];
int n, p;
ll qpow(ll a, ll b) {
	ll ans = 1;
	for ( ; b; a = a * a % mod, b >>= 1) if (b & 1) ans = ans * a % mod;
	return ans;
}
bool check(int l, int r) {
	bool f1 = true, f2 = true, ans = false;
	for (int i = l; i <= r; i++) {
		if (a[i] != b[i]) f1 = false;
		if (b[i] < l || b[i] > r) f2 = false;
		if (i < r) ans |= (check(l, i) && check(i + 1, r));
	}
	return (ans || f1 || f2);
}
ll ans;
void dfs(int i, ll s) {
	if (i > n) {
		if (check(1, n)) {
//			for (int i = 1; i <= n; i++) cout << b[i] << " \n"[i==n];
			ans = (ans + qpow(p, s)) % mod;
		}
		return;
	}
	for (int j = 0; j <= n; j++) {
		b[i] = j;
		dfs(i + 1, s + j);
	}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		dfs(1, 0);
		cout<<ans << "\n";
	} 
	return 0;
}

