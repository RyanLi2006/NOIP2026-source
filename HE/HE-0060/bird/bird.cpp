#include <bits/stdc++.h>
#define ll long long

using namespace std;
const int N = 5010, mod = 1e9 + 7, base = 233;

int c, T, n, x;
ll p, ans;
int a[N], b[3000000][10];
map <ll, bool> mp;

ll qpow (ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		b >>= 1, a = a * a % mod;
	} 
	return res;
}

void dfs () {
	int now = ++x;
	ll sum = 0, B = 0;
	for (int i = 1; i <= n; ++i) 
		sum = (sum + a[i]) * 10, B += a[i];
	if (mp[sum] != 0) return;
//	for (int i = 1; i <= n; ++i) cout << a[i] << ' ';
//	cout << '\n'; 
	mp[sum] = 1, ans = (ans + qpow (p, B)) % mod;
	for (int i = 1; i <= n; ++i) b[now][i] = a[i];
	for (int i = 1; i <= n; ++i) 
		for (int l = i; l; --l) 
			for (int r = i; r <= n; ++r) {
				for (int k = 1; k <= n; ++k) a[k] = b[now][k];
				for (int k = l; k <= r; ++k) a[k] = i;
				dfs ();
			}
}

int main () {
//	cout << qpow (6, 7);
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> p, ans = 0, mp.clear();
		for (int i = 1; i <= n; ++i) cin >> a[i];
		dfs ();
		cout << ans << '\n';
	}
	return 0;
}
/*
0 1
6 401096365
2 2 2 2 2 4

*/
