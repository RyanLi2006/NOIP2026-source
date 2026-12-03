#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
const int N = 5005;
set<tuple<int, int, int>> vis1;
set<pair<int, int>> vis2;
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = (1ll * res * a) % MOD;
		b >>= 1;
		a = 1ll * a * a % MOD;
	}
	return res;
}
void dfs(tuple<int, int, int> pos) {
	if(vis1.find(pos) != vis1.end()) return;
	vis1.insert(pos);
	dfs(tuple<int, int, int>({1, get<1>(pos), get<2>(pos)}));
	dfs(tuple<int, int, int>({1, 1, get<2>(pos)}));
	dfs(tuple<int, int, int>({1, 1, 1}));
	dfs(tuple<int, int, int>({get<0>(pos), 2, get<2>(pos)}));
	dfs(tuple<int, int, int>({2, 2, get<2>(pos)}));
	dfs(tuple<int, int, int>({get<0>(pos), 2, 2}));
	dfs(tuple<int, int, int>({2, 2, 2}));
	dfs(tuple<int, int, int>({get<0>(pos), get<1>(pos), 3}));
	dfs(tuple<int, int, int>({get<0>(pos), 3, 3}));
	dfs(tuple<int, int, int>({3, 3, 3}));
}
void solve() {
	int n, p; cin >> n >> p;
	if(n == 1) {
		int a; cin >> a;
		if(a != 1) cout << (qpow(p, a) + p) % MOD << "\n";
		else cout << p << "\n";
	} else if(n == 2) {
		int a1, a2; cin >> a1 >> a2;
		vis2.insert({a1, a2});
		/*a1 2
	1  a2
	1  1
	2  2
	1  2*/
		vis2.insert({a1, 2});
		vis2.insert({1, a2});
		vis2.insert({1, 1});
		vis2.insert({2, 2});
		vis2.insert({1, 2});
		int ans = 0;
		for(auto x : vis2) ans = (ans + qpow(p, x.first + x.second)) % MOD;
		cout << ans << "\n";
	} else if(n == 3) {
		int a1, a2, a3; cin >> a1 >> a2 >> a3;
		dfs({a1, a2, a3});
		int ans = 0;
		for(auto x : vis1) ans = (ans + qpow(p, get<0>(x) + get<1>(x) + get<2>(x))) % MOD;
		cout << ans << "\n";
	}
}
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--) solve();
	return 0;
}
/*
n = 1:
	a1
	
	1
n = 2:
	a1 a2
	
	a1 2
	1  a2
	1  1
	2  2
	1  2
n = 3:
	a1 a2 a3
	
	1  a2 a3
	1  1  a3
	1  1  1
	a1 2  a3
	2  2  a3
	a1 2  2
	2  2  2
	a1 a2 3
	a1 3  3
	3  3  3
	
	1 2 2
	2 2 1
	1 2 1
	1 1 2
	
*/
