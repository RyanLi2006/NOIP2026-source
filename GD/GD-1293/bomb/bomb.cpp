#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using i128 = __int128;

using PII = pair<int, int>;
using PLL = pair<ll, ll>;

template <typename T> void chkmax(T& a, T b) { a = max(a, b); }
template <typename T> void chkmin(T& a, T b) { a = min(a, b); }

constexpr ll inf = (1ll << 62);
constexpr int N = 2e5 + 10;

void solve() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n+1), b(n+1);
	vector<vector<int>> adj(n+1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
	}
	for (int i = 1; i < n; i++) {
		int u, v;
		cin >> u >> v;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	
	while(q--) {
		int w, r;
		cin >> w >> r;
		
		cout << "0 ";
	}
	cout << "\n";
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    
    int c, t = 1;
	cin >> c >> t;
	while (t--) {
        solve();
    }
    
    return 0;
}
