#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e5+10;
int a[N], b[N];
vector<int> g[N];
int n, q;
bool chk(int zd, int w, int r) {
	vector<int>vec;
	for (int i = 1; i <= n; i++)if (b[i] > zd)vec.push_back(i);
	bool ok=0;
	for(auto i:vec){
		
	}
	return ok;
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
			a[i] = min(a[i], b[i]);
		}
		for (int i = 1; i <= n; i++)g[i].clear();
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			g[u].push_back(v), g[v].push_back(u);
		}
		while (q--) {
			int w, r;
			cin >> w >> r;
			int L = 0, R = 1e9;
			int ans = 0;
			while (L <= R) {
				int mid = (L + R) >> 1;
				if (chk(mid, w, r)) {
					ans = mid;
					R = mid - 1;
				} else L = mid + 1;
			}
			cout << ans << " ";
		}
		cout << "\n";
	}
	return 0;
}