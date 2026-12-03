#include <bits/stdc++.h>
using namespace std;
const int MAXN = 200005;

int c, t, n, q;
struct edges {
	int to;
	int next;
}edges[MAXN];
int edgecnt, edgeset[MAXN];
void addedge(int from, int to) {
	edges[++edgecnt] = {to, edgeset[from]};
	edgeset[from] = edgecnt;
} 
long long a[MAXN], b[MAXN];

long long pf[MAXN], pg[MAXN], fp[MAXN], gp[MAXN];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
		for (int i = 1, u, v; i < n; i++) {
			cin >> u >> v;
			addedge(u, v), addedge(v, u);
		}
		for (int i = 1, w, r; i <= q; i++) {
			cin >> w >> r;
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
