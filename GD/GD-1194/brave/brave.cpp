#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q; cin >> n >> q;
		vector<i64> a(n), x(n);
		for (int i = 0; i < n; i++) cin >> a[i];
		for (int i = 0; i < n; i++) cin >> x[i];

		auto solveA = [&](i64 b, i64 y, i64 r) {
			int dir = 1; vector<bool> vis(n);
			while (true) {
				int pos;
				if (dir == 1) pos = upper_bound(x.begin(), x.end(), y) - x.begin();
				else pos = lower_bound(x.begin(), x.end(), y) - x.begin() - 1;
				if (pos == -1 || pos == n || abs(y - x[pos]) > r) break;
				r -= abs(y - x[pos]), y = x[pos];
				if (!vis[pos]) {if (b >= a[pos]) b += a[pos], vis[pos] = true; else dir *= -1;}
				if (r == 0) break;
			}
			return b;
		};

		// O(qr) brute force
		vector<i64> b(q), y(q), r(q);
		for (int j = 0; j < q; j++) {
			cin >> b[j] >> y[j] >> r[j];
		}

		if (*max_element(r.begin(), r.end()) <= 1000) {
			for (int j = 0; j < q; j++) cout << solveA(b[j], y[j], r[j]) << ' ';
			cout << '\n'; continue;
		}
		
		if (*max_element(y.begin(), y.end()) < x[0]) {
			vector<i64> pre(n + 1);
			for (int i = 0; i < n; i++) pre[i+1] = pre[i]+a[i];
			vector<i64> tmp(n);
			for (int i = 0; i < n; i++) tmp[i] = a[i] -pre[i];

			vector<i64> mx(n<<2);
			auto build = [&](auto&& self, int u, int l, int r) {
				if (l == r) {mx[u]=tmp[l];return;}
				int mid=(l+r)>>1;
				self(self, u<<1, l, mid);
				self(self, u<<1|1, mid+1, r);
				mx[u]=max(mx[u<<1],mx[u<<1|1]);
			};
			build(build,1,0,n-1);

			auto work = [&](auto&&self, int u, int l, int r, int R, i64 v) -> int {
				if (v >= mx[u]) return -1;
				if (l == r) return l;
				int mid=(l+r)>>1;
				int p=self(self,u<<1,l,mid,R,v);
				if(mid<R&&p==-1) p=self(self,u<<1|1,mid+1,r,R,v);
				return p;
			};

			for(int j = 0; j < q; j++) {
				if (y[j] + r[j] < x[0]) {cout<<b[j]<<' ';continue;}
				int pos = upper_bound(x.begin(), x.end(), y[j]+r[j]) - x.begin() - 1;
				int cur = work(work, 1, 0, n - 1, pos, b[j]);
				if (cur == -1) cur = pos+1;
				cout << b[j]+pre[cur] << ' ';
			}

			cout << '\n'; continue;
		}

		if (count(y.begin(), y.end(), y[0]) == q) {
			int s = y[0];

		}

	}
	return 0;
}

// try to solve B or get maximum points