#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = l; i >= r; i--)
using namespace std;
const int mod = 1e9 + 7;
int a[20], c, t, n, p;
int changed[20];
int val[20], mmax[20], mmin[20];
int ans = 0;
int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) (res *= x) %= mod;
		(x *= x) %= mod;
		y >>= 1;
	}
	return res;
}
void check() {
	rep (i, 1, n) {
		mmax[i] = i;
		mmin[i] = i;
	}
	rep (i, 1, n) {
		if (!changed[i]) continue;
		int from = val[i];
		mmax[from] = max(mmax[from], i);
		mmin[from] = min(mmin[from], i);
	}
	vector<pair<int, int> > v;
	rep (i, 1, n) {
		if (!changed[i]) {
			if (mmax[i] != i || mmin[i] != i) return;
		} else {
			rep (j, mmin[i], mmax[i]) {
				if (!changed[j]) return;
			}
			v.push_back({mmin[i], mmax[i]});
		}
	}
	if (v.size()) {
		rep (i_, 0, v.size() - 1) {
			rep (j_, 0, v.size() - 1) {
				pair<int, int> i = v[i_], j = v[j_];
				if (i == j) continue;
				if (i.first > j.second || j.first > i.second) continue;
				if (i.first > j.first && i.second < j.second) continue;
				return;
			}
		}
	}
	int sum = 0;
	rep (i, 1, n) {
		sum += val[i]; sum %= mod;
	}
	(ans += qpow(p, sum)) %= mod;
}
void dfs2(int step) {
	if (step == n + 1) {
		check();
	} else {
		if (!changed[step]) {
			val[step] = a[step];
			dfs2(step + 1);
		} else {
			rep (i, 1, n) {
				val[step] = i;
			}
			dfs2(step + 1);
		}
	}
}
void dfs1(int step) {
	if (step == n + 1) {
		dfs2(1);
	} else {
		dfs1(step + 1);
		changed[step] = 1;
		dfs1(step + 1);
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t --> 0) {
		cin >> n >> p;
		rep (i, 1, n) {
			cin >> a[i];
		}
		if (c <= 2) {
			rep (i, 1, n) {
				changed[i] = 0;
			}
			dfs1(1);
			cout << ans << "\n";
		}
	}
}
