// Created by YoungL
// Date: 11/28/2026
#include <bits/stdc++.h> 
//#define ONLINE_JUDGE
#define FILENAME "bird"

using ll = long long;
constexpr ll mod = 1e9 + 7;
constexpr int N = 5000 + 5;
int c, t;
int n, p;
int a[N];
int now[N];
int L[N];
int R[N];
ll ans;

ll modpow(ll x, ll m) {
	ll res = 1;
	while (m) {
		if (m & 1) res = res * x % mod;
		x = x * x % mod;
		m >>= 1;
	}
	return res;
}

void dfs(int x, ll sum) {
	if (x == n + 1) {
		for (int i = 1; i <= n; ++i) {
			L[i] = R[i] = 0;
		}
		for (int i = 1; i <= n; ++i) {
			if (L[now[i]] == 0) L[now[i]] = i;
			R[now[i]] = i;
//			std::cerr << now[i] << " ";
		}
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= n; ++j) {
				if (i == j) continue;
				if (L[j] < R[i] and L[i] < L[j] and R[i] < R[j]) {
//					std::cerr << "BAN\n";
					return;
				}
			}
		}
//		std::cerr << "OK\n";
		(ans += modpow(p, sum)) %= mod;
		return;
	}
	
	for (int i = (a[x] != 0); i <= n; ++i) {
		now[x] = i;
		dfs(x + 1, sum + i);
	}
}

void solve() {
	std::cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
	dfs(1, 0);
	std::cout << ans << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif

	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	std::cin >> c >> t;
	while (t--)
		solve();
	
	return 0;
}

