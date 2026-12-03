#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
const int N = 5e5 + 10;
int n, q;
int a[N];
ll x[N];
vector<int> suf[N];
vector<int> pre[N];
ll s[N];
inline void build() {
	vector<int> cur;
	for (int i = n; i; i--) {
		vector<int> res = {i};
		res.reserve(cur.size() + 1);
		for (int v : cur)
			if (a[v] > s[v - 1] - s[i - 1]) res.push_back(v);
		cur = suf[i] = res;
	}
	cur.clear();
	for (int i = 1; i <= n; i++) {
		vector<int> res = {i};
		res.reserve(cur.size() + 1);
		for (int v : cur)
			if (a[v] > s[i] - s[v]) res.push_back(v);
		cur = pre[i + 1] = res;
	}
}
int ttid;
inline ll solve(int id, ll b, ll r) {
	int pl = 0, pr = 0, pos = id - 1; 
	while (r >= 0) {
		int ppl = pl, ppr = pr;
		if (pr == suf[id].size()) break;
		while (pr < suf[id].size() && x[suf[id][pr]] - x[pos] <= r && b + s[suf[id][pr] - 1] - s[suf[id][ppr] - 1] >= a[suf[id][pr]]) ++pr;
		if (pr == suf[id].size() || x[suf[id][pr]] - x[pos] > r) return b + max(0ll, s[upper_bound(x + 1, x + n + 1, x[pos] + r) - x - 1] - s[suf[id][ppr] - 1]);
		b += s[suf[id][pr] - 1] - s[suf[id][ppr] - 1], r -= x[suf[id][pr]] - x[pos], pos = suf[id][pr];
		while (pl < pre[id].size() && x[pos] - x[pre[id][pl]] <= r && s[pre[id][ppl]] - s[pre[id][pl]] + b >= a[pre[id][pl]]) ++pl;
		if (pl == pre[id].size() || x[pos] - x[pre[id][pl]] > r) return b + max(0ll, (ppl != pre[id].size() ? s[pre[id][ppl]] - s[lower_bound(x + 1, x + n + 1, x[pos] - r) - x - 1] : 0ll));
		b += s[pre[id][ppl]] - s[pre[id][pl]], r -= x[pos] - x[pre[id][pl]], pos = pre[id][pl];
		if (pl == ppl && pr == ppr) return b;
	}
	return b;
}
inline void work() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[0] = -int(1e9) - 10;
	for (int i = 0; i <= n + 1; i++)
		suf[i].clear(), pre[i].clear();
	build();
	for (int i = 1, y; i <= q; i++) {
		ll b, r;
		cin >> b >> y >> r;
		int id = lower_bound(x + 1, x + n + 1, y) - x;
		if (id == n + 1) {
			cout << b << ' ';
			continue;
		}
		r += y - x[id - 1];
		cout << solve(id, b, r) << ' ';
		// y -= 
	}
	cout << '\n';

}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	// while (t--) work();
	for (int tid = 1; tid <= t; tid++) ttid = tid, work();
	cerr << double(clock()) / CLOCKS_PER_SEC << endl;
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/