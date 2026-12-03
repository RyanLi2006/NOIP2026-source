#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
int cas, twt;
int n, q, a[N], b[N], u, v, w, r;
vector<int> g[N];
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1; i <= n; i++) g[i].clear();
	for (int i = 1; i < n; i++) {
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while (q--) {
		cin >> w >> r;
	}
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cas >> twt;
	while (twt--) solve(); 
}
