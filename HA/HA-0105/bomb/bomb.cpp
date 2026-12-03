#include<bits/stdc++.h>
#define LL long long
#define pii pair<int, int>
#define pll pair<LL, LL>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pb push_back
#define fi first
#define se second
using namespace std;

const int N = 2e5 + 10;
int C, T, n, q, a[N], b[N];
vector<int> edge[N];

void solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i] >> b[i], edge[i].clear();
	rep(i, 1, n - 1) {
		int u, v; cin >> u >> v;
		edge[u].pb(v), edge[v].pb(u);
	}
	rep(i, 1, q) {
		int w, r; cin >> w >> r;
		if(w + 1 >= n) cout << 0 << ' ';
	}
	cout << '\n';
}

int main() {
//	freopen("bomb1.in", "r", stdin);
//	freopen(".out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int TIME1 = clock();
	cin >> C >> T;
	while(T--) solve();
	int TIME2 = clock();
#ifdef LOCAL
	cerr << "\n------------------------RUN OVER\n";
	cerr << TIME2 - TIME1 << " ms passed\n";
#endif
	return 0;
}

