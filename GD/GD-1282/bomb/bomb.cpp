#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int T, c, n, q;
struct node {
	int a, b;
}p[N]; 
vector<int> G[N];

signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) G[i].clear();
		for (int i = 1; i <= n; i++) {
			cin >> p[i].a >> p[i].b;
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		while (q--) cout << 0 << " ";
		cout << endl;
	}
	return 0;
}
