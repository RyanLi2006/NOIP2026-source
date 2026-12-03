#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5, inf = 1e9;
int n, q, a[N], x[N], b, y, r, st1[N][20], st2[N][20], lg2[N], sum[N];
int query1(int l, int r) {
	if(l > r) return 2ll * inf;
	int p = lg2[r - l + 1];
	return max(st1[l][p], st1[r - (1 << p) + 1][p]);
}
int query2(int l, int r) {
	if(l > r) return 2ll * inf;
	int p = lg2[r - l + 1];
	return max(st2[l][p], st2[r - (1 << p) + 1][p]);
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i++) {
		st1[i][0] = a[i] - sum[i - 1];
		st2[i][0] = a[i] + sum[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int j = 1; j <= 19; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			st1[i][j] = max(st1[i][j - 1], st1[i + (1 << (j - 1))][j - 1]);
			st2[i][j] = max(st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1]);
		}
	x[n + 1] = inf + 5;
	while(q --) {
		cin >> b >> y >> r;
		int id = lower_bound(x + 1, x + n + 2, y) - x;
		if(id == n + 1 || x[id] - y > r) { cout << b; if(q) cout << ' '; continue; }
		r -= (x[id] - y), y = id;
		int L = y, R = y - 1;
		while(true) {
			bool flag = 0;
			if(R + 1 <= n && b >= a[R + 1] && x[R + 1] - x[y] <= r) {
				int ll = R + 2, rr = n, p = R + 1;
				while(ll <= rr) {
					int mid = (ll + rr) >> 1;
					if(query1(R + 2, mid) <= b - sum[R] && x[mid] - x[y] <= r) p = mid, ll = mid + 1;
					else rr = mid - 1;
				}
				b += sum[p] - sum[R], R = p;
				r -= 2ll * (x[p + 1] - x[y]);
				flag = 1;
			}
			if(R == n) break;
			if(L - 1 >= 1 && b >= a[L - 1] && x[y] - x[L - 1] <= r) {
				int ll = 1, rr = L - 2, p = L - 1;
				while(ll <= rr) {
					int mid = (ll + rr) >> 1;
					if(query2(mid, L - 2) <= b + sum[L - 1] && x[y] - x[mid] <= r) p = mid, rr = mid - 1;
					else ll = mid + 1;
				}
				b += sum[L - 1] - sum[p - 1], L = p;
				r -= 2ll * (x[y] - x[p - 1]);
				flag = 1;
			}
			if(L == 1) break;
			if(!flag) break;
		}
		cout << b;
		if(q) cout << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	for (int i = 2; i < N; i++) lg2[i] = lg2[i >> 1] + 1;
	int c, t; cin >> c >> t; while(t --) solve();
	return 0;
}
