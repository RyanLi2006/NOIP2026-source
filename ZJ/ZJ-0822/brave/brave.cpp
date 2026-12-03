#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int n, m, C, T, a[N], v[N], sum[N], stk[N], pos[N], fi[N];
vector<int> e[N], e2[N];
struct node {
	int x, t, c, l, r;
	//d = 1: r ++
	bool d;
} q[N];
inline void calcr(int i, int j) {
//	cout << i << ' ' << j << " rr\n";
	if (q[i].r == j) {
		if ((++ q[i].c) >= 2) q[i].t = 0;
		return ;
	} else q[i].c = 0;
	if (q[i].t >= a[j] - a[q[i].r]) {
		q[i].t -= a[j] - a[q[i].r];
		q[i].x += sum[j] - sum[q[i].r];
		q[i].r = j;
	} else {
		int to = upper_bound(a + 1, a + n + 1, a[q[i].r] + q[i].t) - a - 1;
		q[i].t = 0;
//		if (i == 3) cout << to << "   TTTTT\n";
		q[i].x += sum[to] - sum[q[i].r];
		q[i].r = to;
	}
	if (j == n) q[i].t = 0;
}
inline void calcl(int i, int j) {
//	cout << j << " ll\n";
	if (q[i].l == j) {
		if ((++ q[i].c) >= 2) q[i].t = 0;
		return ;
	} else q[i].c = 0;
	if (q[i].t >= a[q[i].l] - a[j]) {
		q[i].t -= a[q[i].l] - a[j];
		q[i].x += sum[q[i].l - 1] - sum[j - 1];
		q[i].l = j;
	} else {
		int to = lower_bound(a + 1, a + n + 1, a[q[i].l] - q[i].t) - a;
		q[i].t = 0;
		q[i].x += sum[q[i].l - 1] - sum[to - 1];
		q[i].l = to;
	}
	if (j == 1) q[i].t = 0;
}
inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) cin >> v[i], sum[i] = sum[i - 1] + v[i];// gong
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= m; i ++) {
		q[i].l = q[i].r = 0;
		cin >> q[i].x >> q[i].l >> q[i].t;
		q[i].c = 0, q[i].d = 1;
		fi[i] = q[i].x;
		int x = lower_bound(a + 1, a + n + 1, q[i].l) - a;
		int d = a[x] - q[i].l;
		if (x == n + 1 || q[i].t < d) q[i].t = 0;
		else {
			q[i].l = x, q[i].r = x - 1;
			q[i].t -= d;
			if (v[x] <= q[i].x) {
				q[i].x += v[x], q[i].r = x;
				if (q[i].r == n) q[i].t = 0;
			}
			else if (x > 1 && (a[x] - a[x - 1] <= q[i].t) && v[x - 1] <= q[i].x) {
				q[i].d = 0;
				q[i].x += v[x - 1];
				q[i].l = x - 1;
				q[i].t -= a[x] - a[x - 1];
				if (q[i].l == 1) q[i].t = 0;
			} else q[i].t = 0;
		}
	}
//	cout << "____\n\n";
	int kt = 5;
	while (1) {
		int cnt = 0;
		for (int i = 1; i <= m; i ++) {
			if (!q[i].t) continue;
//		cout << i << ' ' << q[i].l << ' ' << q[i].r << ' ' << q[i].t << ' ' << q[i].x << "\n";
			q[i].t -= abs(a[q[i].r] - a[q[i].l]);
			q[i].t = max(q[i].t, 0ll);
			cnt += q[i].t;
		}
//		continue;
//		cout << "____\n\n";
		if (!cnt) break;
		for (int i = 0; i <= n; i ++) e[i].clear(), e2[i].clear();
		for (int i = 1; i <= m; i ++) {
//			cout << q[i].l << ' ' << q[i].r << "\n";
			if (!q[i].t) continue;
			if (q[i].d) e[q[i].r].push_back(i);
			else e2[q[i].l].push_back(i);
		}
//		continue;
		int top = n + 1;
		pos[top] = n + 1;
		for (int i = n; i >= 0; i --) {
			for (int j : e[i]) {
				int k = upper_bound(stk + top, stk + n + 1, q[j].x) - stk;
				calcr(j, pos[k] - 1);
				while (k <= n && q[j].t) {
					if (stk[k] <= q[j].x)
						calcr(j, pos[++ k] - 1);
					else break;
				}
			}
			while (top <= n && stk[top] <= v[i]) top ++;
			stk[-- top] = v[i], pos[top] = i;
		}
		top = n + 1, pos[top] = 0;
		for (int i = 1; i <= n; i ++) {
			for (int j : e2[i]) {
				int k = upper_bound(stk + top, stk + n + 1, q[j].x) - stk;
				calcl(j, pos[k] + 1);
				while (k <= n && q[j].t) {
					if (stk[k] <= q[j].x)
						calcl(j, pos[++ k] + 1);
					else break;
				}
			}
			while (top <= n && stk[top] <= v[i]) top ++;
			stk[-- top] = v[i], pos[top] = i;
		}
		for (int i = 1; i <= m; i ++) {
			if (q[i].t) {
				if (q[i].d ) q[i].t -= (a[q[i].r + 1] - a[q[i].r]) * 2;
				else q[i].t -= (a[q[i].l] - a[q[i].l - 1]) * 2;
				q[i].d ^= 1;
			}
		}
	}
	for (int i = 1; i <= m; i ++) {
//			if (q[i].x != fi[i] && q[i].x != fi[i] + sum[q[i].r] - sum[q[i].l - 1]) {
//				cout << q[i].l << ' ' << q[i].r << "   ";
//				cout << fi[i] + sum[q[i].r] - sum[q[i].l - 1] << ' ' << q[i].x << "___\n";
//			}
		cout << q[i].x;
		if (i != m) cout << ' ';
		else cout << '\n';
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	// n logV loglogn
	cin >> C >> T;
	while (T --) solve();
	return 0;
}