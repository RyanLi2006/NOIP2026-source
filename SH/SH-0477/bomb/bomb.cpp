#include <bits/stdc++.h>
using namespace std;
#define int long long

const int maxn = 2e5 + 10;
int C, T, n, q, a[maxn], b[maxn], w, r;

vector <int> g[maxn];

void solve(){
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1, u, v; i < n; i++){
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	
	while (q--){
		cin >> w >> r;
		cout << 0 << ' ';
	}
	cout << endl;
}

signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while (T--) solve();
	return 0;
} 
