#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 7, P = 20, inf = 1e18;
int n, q, a[N], pos[N], s[N], lg[N];
int st1[N][P], st2[N][P];
int big(int x) {
	int l = 0, r = n + 2;
	while (l < r) {
		int mid = l + r >> 1;
		if (pos[mid] >= x) r = mid;
		else l = mid + 1;
	}
	return l;
}
int sma(int x) {
	int l = 0, r = n + 2;
	while (l < r) {
		int mid = l + r + 1 >> 1;
		if (pos[mid] <= x) l = mid;
		else r = mid - 1;
	}
	return l;
}
int calc1(int x, int y) {
	int t = lg[y - x + 1];
	return max(st1[x][t], st1[y - (1 << t) + 1][t]);
}
int calc2(int x, int y) {
	int t = lg[y - x + 1];
	return max(st2[x][t], st2[y - (1 << t) + 1][t]);
}
int FindR(int p, int b) {
	int l = p, r = n, res = p - 1;
	while (l <= r) {
		int mid = l + r >> 1;
		if (b - s[p - 1] >= calc1(p, mid)) res = mid, l = mid + 1;
		else r = mid - 1;
	}
	return res;
}
int FindL(int p, int b) {
	int l = 1, r = p, res = p + 1;
	while (l <= r) {
		int mid = l + r >> 1;
		if (b + s[p] >= calc2(mid, p)) res = mid, r = mid - 1;
		else l = mid + 1;
	}
	return res;
}

int work(int b, int p, int r) {
	int Lp = p - 1, Rp = p - 1, ll, rr, nw; ++Rp;
	nw = FindR(p, b);
	if (pos[nw + 1] - pos[p] >= r) {
		if (nw + 1 == p) return b;
		int ed = sma(pos[p] + r);
		return s[min(nw, ed)] - s[p - 1] + b;
	}
	r -= (pos[nw + 1] - pos[p]);
	b += s[nw] - s[p - 1];
	Rp = p = nw + 1;
	if (pos[p] - pos[Lp] > r) return b;
	r -= pos[p] - pos[Lp];
	p = Lp;
	while (1) {
		ll = Lp, rr = Rp;
		nw = FindL(p, b);
		if (nw - 1 == Lp) return b;
		if (pos[p] - pos[nw - 1] >= r) {
			int ed = big(pos[p] - r);
			return s[p] - s[max(ed, nw) - 1] + b;
		}
		r -= (pos[p] - pos[nw - 1]);
		b += s[p] - s[nw - 1];
		Lp = p = nw - 1;
		if (pos[Rp] - pos[p] > r) return b;
		r -= (pos[Rp] - pos[p]);
		p = Rp;
		nw = FindR(p, b);
		if (nw + 1 == p) return b;
		if (pos[nw + 1] - pos[p] >= r) {
			int ed = sma(pos[p] + r);
			return s[min(nw, ed)] - s[p - 1] + b;
		}
		r -= (pos[nw + 1] - pos[p]);
		b += s[nw] - s[p - 1];
		Rp = p = nw + 1;
		if (pos[p] - pos[Lp] > r) return b;
		r -= pos[p] - pos[Lp];
		p = Lp;
	}
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) 
		cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) cin >> pos[i];
	pos[0] = -inf, pos[n + 1] = inf;
	for (int i = 1; i <= n; ++i)
		st1[i][0] = a[i] - s[i - 1], st2[i][0] = a[i] + s[i];
	for (int j = 1; j < P; ++j)
		for (int i = 1; i + (1 << j) - 1 <= n; ++i)
			st1[i][j] = max(st1[i][j - 1], st1[i + (1 << j - 1)][j - 1]);
	for (int j = 1; j < P; ++j)
		for (int i = 1; i + (1 << j) - 1 <= n; ++i)
			st2[i][j] = max(st2[i][j - 1], st2[i + (1 << j - 1)][j - 1]);
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int p = big(y);
		if (pos[p] - y > r) cout << b << ' ';
		else cout << work(b, p, r - (pos[p] - y)) << ' ';
	}
	cout << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	// freopen("errrrrrrrrrrr.cpp", "w", stderr);
	lg[1] = 0;
	for (int i = 2; i < N; ++i) lg[i] = lg[i >> 1] + 1;
	int C, T;
	cin >> C >> T;
	while (T--) solve();
}