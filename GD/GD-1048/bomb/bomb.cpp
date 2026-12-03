#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;

#define int ll
#define pii pair<int, int>
const int N = 1e6 + 5;
int c, t, n, q, nd[N], d[N];
bool vis[N];
vector<int> e[N];

bool check(int k) {
	for (int j = 1; j <= n; ++j)
		d[j] = nd[j];
	queue<int> q;
	for (int j = 1; j <= n; ++j)
		if (d[j] == 1)
			q.push(j);
	while (!q.empty()) {
		int u = q.front();
		q.pop();
		set<pii> st;
		for (int v : e[u])
			if (d[v] <= 1 && !vis[v])
				st.insert({ w[v], v });
		
		if (b[u] > k) vis[u] = 1;
		for (int v : e[u]) {
			--d[v];
			if (d[v] == 1) q.push(v);
		}
	}
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
		for (int i = 1, u, v; i <= n; ++i) {
			cin >> u >> v;
			e[u].push_back(v);
			e[v].push_back(u);
			++nd[u], ++nd[v];
		}
		for (int i = 1, w, r; i <= q; ++i) {
			cin >> w >> r;
			int L = 1, R = n;
			while (L <= r) {
				int mid = (L + R) / 2;
				if (check(mid)) res = mid, R = mid - 1;
				else L = mid + 1;
			}
			cout << mid << '\n';
		}
	}
	return 0;
}
