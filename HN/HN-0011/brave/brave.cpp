#include <bits/stdc++.h>
using namespace std;
struct node {
	int x, v;
	bool operator < (const node &b) const {
		return x < b.x;
	}
}a[500005];
long long s[500005];
int c, t, n, q;
struct ST {
	long long dp[19][500005];
	void init() {
		for(int i = 1; i < 19; i++)
			for(int j = 1; j + (1 << i) - 1 <= n; j++)
				dp[i][j] = max(dp[i - 1][j], dp[i - 1][j + (1 << i - 1)]);
		return;
	}
	long long query(int l, int r) {
		int p = __lg(r - l + 1);
		return max(dp[p][l], dp[p][r - (1 << p) + 1]);
	}
}S, S2;
long long calc(int d, int lt, int rt, long long v, long long x, long long t) {
	if(t < 0 || v < min(a[lt].v, a[rt].v))
		return v;
	if(d) {
		if(rt > n)
			return v;
		int l = rt - 1, r = n + 1;
		while(l + 1 < r) {
			int mid = l + r >> 1;
			if(S.query(rt, mid) <= v - s[rt - 1])
				l = mid;
			else
				r = mid;
		}
		if(t < a[l].x - x) {
			r = l, l = rt - 1;
			while(l + 1 < r) {
				int mid = l + r >> 1;
				if(a[mid].x - x <= t)
					l = mid;
				else
					r = mid;
			}
		}
		t -= a[l + 1].x - x;
		v += s[l] - s[rt - 1], x = a[rt = l + 1].x;
		if(l >= n)
			return v;
		return calc(0, lt, rt, v, a[lt].x, t - (x - a[lt].x));
	}
	if(lt < 1)
		return v;
	int l = 0, r = lt + 1;
	while(l + 1 < r) {
		int mid = l + r >> 1;
		if(S2.query(mid, lt) <= v + s[lt])
			r = mid;
		else
			l = mid;
	}
	if(t < x - a[r].x) {
		l = r, r = lt + 1;
		while(l + 1 < r) {
			int mid = l + r >> 1;
			if(x - a[mid].x <= t)
				r = mid;
			else
				l = mid;
		}
	}
	t -= x - a[r - 1].x;
	v += s[lt] - s[r - 1], x = a[lt = r - 1].x;
	if(r < 2)
		return v;
	return calc(1, lt, rt, v, a[rt].x, t - (a[rt].x - x));
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i].v, s[i] = s[i - 1] + a[i].v;
		for(int i = 1; i <= n; i++)
			cin >> a[i].x, S.dp[0][i] = a[i].v - s[i - 1], S2.dp[0][i] = a[i].v + s[i];
		S.init(), S2.init();
		for(long long v, x, t; q--;) {
			cin >> v >> x >> t;
			int rt = lower_bound(a + 1, a + n + 1, (node){x, 0}) - a, lt = rt - 1;
			cout << calc(1, lt, rt, v, x, t) << ' ';
		}
		cout << '\n';
	}
	return 0;
}