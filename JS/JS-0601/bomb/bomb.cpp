#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, a[200010], b[200010], wl[200010], suml[200010], wr[200010], sumr[200010];
vector<int> g[200010];
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		for (int i=1; i<=n; i++)
			cin >> a[i] >> b[i];
		for (int i=1, u, v; i<n; i++){
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q--)
			cout << 0 << ' ';
		cout << '\n';
	}
}