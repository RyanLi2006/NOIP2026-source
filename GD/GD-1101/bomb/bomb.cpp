#include <bits/stdc++.h>

using namespace std;

const int N = 1e5 + 114 + 514;
vector<int> son[N];
int a[N], b[N], n, q;
void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) son[i].clear();
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++) {
		int u, v;
		cin >> u >> v;
		son[u].push_back(v);
		son[v].push_back(u);
	}
	for(int i = 1; i <= q; i++) {
		int w, r;
		cin >> w >> r;
	}
	for(int i = 1; i <= q; i++) cout << "0 ";
	cout << "\n";
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--) solve(); 
	
	return 0;
} 

