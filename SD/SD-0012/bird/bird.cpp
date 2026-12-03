#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5010, P = 1e9 + 7;

int n, p, a[N], pw[N * N], res;

int hs() {
	int res = 0;
	for (int i = 1; i <= n; ++ i ) {
		res = res * (n + 3) + a[i] + 1;
	}
	return res;
}

map<int, int> mp;

void dfs() {
	int u = hs();
	if (mp.count(u)) return;
	mp[u] = 1;
	int s = 0;
//	cout << "==| ";
	for (int i = 1; i <= n; ++ i ) {
		s += a[i];
//		cout << a[i] << " \n"[i == n];
	}
	res += pw[s];
	if (res >= P) res -= P;
	
	for (int l = 1; l <= n; ++ l )
		for (int x = l; x <= n; ++ x )
			for (int r = x; r <= n; ++ r ) {
				vector<int> b(n + 1);
				for (int i = l; i <= r; ++ i ) b[i] = a[i], a[i] = x;
				dfs();
				for (int i = l; i <= r; ++ i ) a[i] = b[i];
			}
}

int solve() {
	cin >> n >> p;
	pw[0] = 1;
	for (int i = 1; i <= n * n; ++ i ) pw[i] = 1ll * pw[i - 1] * p % P;
	
	for (int i = 1; i <= n; ++ i ) {
//		a[i] = i;
		cin >> a[i];
	}
	res = 0;
	dfs();
	return res;
}

signed main() {
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T -- ) cout << solve() << '\n';
	return 0;
}
