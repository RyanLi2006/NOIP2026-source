#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int N = 5e3 + 10;
const int P = 1e9 + 7;
vector<int> vec;
map<vector<int>, bool> vis;
int C, T, n, p, a[N];
ll ans;

ll qpow(ll x, ll y) {
	ll res = 1;
	for (; y; x = x * x % P, y >>= 1) if (y & 1) res = res * x % P;
	return res;
}

void dfs() {
	if (vis[vec]) return;
	vis[vec] = true;
	ll sum = 0;
	for (auto i : vec) sum += i;
	ans = (ans + qpow(p, sum)) % P;
	for (int l = 1; l <= n; l++) for (int r = l; r <= n; r++) for (int x = l; x <= r; x++) {
		vector<int> tmp;
		for (int i = l; i <= r; i++) tmp.push_back(vec[i]);
		for (int i = l; i <= r; i++) vec[i] = x;
		dfs();
		for (int i = l; i <= r; i++) vec[i] = tmp[i - l]; 
	}
}

void clear() {
	ans = 0;
	vis.clear(), vec.clear();
}

void solve() {
	clear();
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n + 1; i++) vec.push_back(0);
	for (int i = 1; i <= n; i++) vec[i] = a[i];
	dfs();
	cout << ans << "\n";
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
