#include<bits/stdc++.h>
#define cs const
#define LL long long

using namespace std;

cs int MAXN = 5e5 + 7;
cs int LOGN = 20;
cs LL INF = 0x3f3f3f3f3f3f;

int c, t, n, q;
LL can, loc, tim, s[MAXN];
int pre[MAXN], suf[MAXN];
int lg[MAXN], st[LOGN][MAXN];

struct Monster {
	LL val, pos;
	inline bool operator < (cs Monster& ano) cs {
		return pos < ano.pos;
	}
} mon[MAXN];

inline int queryMax(int l, int r) {
	int lgl = lg[r - l + 1];
	return max(st[lgl][l], st[lgl][r - (1 << lgl) + 1]);
}
inline void solve() {
	cin >> n >> q;

	for (int i = 1; i <= n; ++i)	cin >> mon[i].val;
	for (int i = 1; i <= n; ++i)	cin >> mon[i].pos;
	sort(mon + 1, mon + 1 + n), mon[0].pos = -INF, mon[n + 1].pos = INF;

	for (int i = 1; i <= n; ++i)	st[0][i] = mon[i].val, s[i] = s[i - 1] + mon[i].val;
	for (int i = 1; i <= lg[n]; ++i)
		for (int j = 1; j + (1 << i) - 1 <= n; ++j)
			st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);

	for (int i = 1, l, r; i <= n; ++i) {
		l = 1, r = i, pre[i] = 0;
		while (l <= r) {
			int mid = l + (r - l) / 2;
			if (queryMax(mid, i) > (st[0][i] << 1))
				pre[i] = mid, l = mid + 1;
			else	r = mid - 1;
		}
		l = i, r = n, suf[i] = n + 1;
		while (l <= r) {
			int mid = l + (r - l) / 2;
			if (queryMax(i, mid) > (st[0][i] << 1))
				suf[i] = mid, r = mid - 1;
			else	l = mid + 1;
		}
	}

	while (q--) {
		bool dir = 1;
		cin >> can >> loc >> tim;
		int ll = 0, rr = n + 1;
		while (rr - ll > 1) {
			int mid = ll + (rr - ll) / 2;
			if (mon[mid].pos < loc)	ll = mid;
			else	rr = mid;
		}
		while (true) {
			int cur;
			if (dir) {
				cur = rr;
				while (cur <= n && st[0][cur] <= can)
					cur = suf[cur];
			} else {
				cur = ll;
				while (cur >= 1 && st[0][cur] <= can)
					cur = pre[cur];
			}
			if (cur < 1 || cur > n || tim - abs(loc - mon[cur].pos) < 0) {
				if (dir) {
					int l = ll, r = n, res = ll;
					while (l <= r) {
						int mid = l + (r - l) / 2;
						if (mon[mid].pos - loc <= tim)
							res = mid, l = mid + 1;
						else	r = mid - 1;
					}
					if (res >= rr)	can += s[res] - s[rr - 1];
				} else {
					int l = 1, r = rr, res = rr;
					while (l <= r) {
						int mid = l + (r - l) / 2;
						if (loc - mon[mid].pos <= tim)
							res = mid, r = mid - 1;
						else	l = mid + 1;
					}
					if (res <= ll)	can += s[ll] - s[res - 1];
				}
				break;
			}
			tim -= abs(loc - mon[cur].pos), loc = mon[cur].pos;
			LL sumPre = s[rr - 1] - s[ll];
			rr = max(rr, cur), ll = min(ll, cur);
			LL sumCur = s[rr - 1] - s[ll];
			can += sumCur - sumPre;
			if (mon[cur].val > can)	dir = !dir;
			if (st[0][ll] > can && st[0][rr] > can)	break;
		}
		cout << can;
		if (q)	cout << " ";
	}
	cout << '\n';
	return;
}

int main() {
#ifndef DEBUG
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
#endif
	cin >> c >> t, lg[1] = 0;
	for (int i = 2; i < MAXN; ++i)	lg[i] = lg[i >> 1] + 1;
	while (t--)	solve();
	return 0;
}