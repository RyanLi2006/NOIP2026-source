#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll N = 5e3 + 10, mod = 1e9 + 7;

ll n, p;
ll a[N], b[N];
ll now[N];
ll t[N * N];
ll ans;
set<vector<int> > s;

ll qpow(ll x, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1)
			res = res * x % mod;
		x = x * x % mod;
		b >>= 1;
	}
	return res;
}

bool isB(int C) {
	return C == 4 || C == 5 || C == 10 || C == 12 || C == 13 || C == 20 || C == 21;
}

void dfs(vector<int> v) {
	if (s.find(v) == s.end()) {
		ll res = 0;
		for (int i = 1; i <= n; i++) {
			res += v[i];
		}
		t[res]++;
		ans = (ans + qpow(p, res)) % mod;
		s.insert(v);
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= i; l++) {
				for (int r = i; r <= n; r++) {
					vector<int> ls(n + 1);
					for (int j = l; j <= r; j++)
						ls[j] = v[j], v[j] = i;
					dfs(v);
					for (int j = l; j <= r; j++)
						v[j] = ls[j];
				}
			}
		}
	} else
		return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
//	cin >> n;
//	vector<int> v(n + 1);
//	dfs(v);
//	for (int i = 1; i <= n * n; i++) {
//		cout << t[i] << ' ';
//	}
	
	int C, _;
	cin >> C >> _;
	while (_--) {
		cin >> n >> p;
		ans = 0;
		s.clear();
		vector<int> v(n + 1);
		for (int i = 1; i <= n; i++) {
			cin >> v[i];
		}
		dfs(v);
		cout << ans << '\n';
	}
	
	return 0;
}
