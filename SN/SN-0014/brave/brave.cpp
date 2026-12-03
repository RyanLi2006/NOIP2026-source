#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5, M = 20;
int C, T;
int n, q;
int a[N], s[N];
int pos[N];

struct STMX {
	int st[M][N];
	inline void init() {
		for (int i = 1; i <= n; i++) st[0][i] = s[i] + a[i];
		for (int j = 1; j < M; j++)
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
				st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
	}
	inline int query(int l, int r) {
		int k = __lg(r - l + 1);
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
} A;

struct STMN {
	int st[M][N];
	inline void init() {
		for (int i = 1; i <= n; i++) st[0][i] = s[i - 1] - a[i];
		for (int j = 1; j < M; j++)
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
				st[j][i] = min(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
	}
	inline int query(int l, int r) {
		int k = __lg(r - l + 1);
		return min(st[k][l], st[k][r - (1 << k) + 1]);
	}
} B;

inline pair<int, int> solve(int L, int R, int b, int tim) {
	int o = 0;
	vector<pair<int, int>>v;
	while (1) {
		o ^= 1;
		if (o == 1) {
			int l = 1, r = L - 1, ans = 0, mid = 0;
			while (l <= r) {
				mid = (l + r) >> 1;
				if (s[R] + b < A.query(mid, L - 1)) ans = mid, l = mid + 1;
				else r = mid - 1;
			}
			int j = ans + 1;
			if (pos[R + 1] - pos[j - 1] > tim) {
				int l = j, r = L - 1, ans = L, mid = 0;
				while (l <= r) {
					mid = (l + r) >> 1;
					if (pos[R + 1] - pos[mid] <= tim) ans = mid, r = mid - 1;
					else l = mid + 1;
				}
				return {min(L, ans), R};
			}
			tim -= pos[R + 1] - pos[j - 1];
			L = j;
		}
		else {
			int l = R + 1, r = n, ans = n + 1, mid = 0;
			while (l <= r) {
				mid = (l + r) >> 1;
				if (s[L - 1] - b > B.query(R + 1, mid)) ans = mid, r = mid - 1;
				else l = mid + 1;
			}
			int j = ans - 1;
			if (pos[j + 1] - pos[L - 1] > tim) {
				int l = R + 1, r = j, ans = R, mid = 0;
				while (l <= r) {
					mid = (l + r) >> 1;
					if (pos[mid] - pos[L - 1] <= tim) ans = mid, l = mid + 1;
					else r = mid - 1;
				}
				return {L, max(R, ans)};
			}
			tim -= pos[j + 1] - pos[L - 1];
			R = j;
		}
		pair<int, int>p = {L, R};
		if (v.size() > 3 && p == v.back() && p == v[v.size() - 2] && p == v[v.size() - 3]) return p;
		v.push_back(p);
	}
	return {L, R};
}

inline void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) cin >> pos[i];
	pos[0] = -1e18, pos[n + 1] = 1e18;
	A.init(), B.init();
	while (q--) {
		int b, y, tim;
		cin >> b >> y >> tim;
		if (y > pos[n]) {
			cout << b << ' ';
			continue;
		}
		int i = upper_bound(pos + 1, pos + 1 + n, y) - pos;
		if (pos[i] - y > tim) {
			cout << b << ' ';
			continue;
		}
		int l = i, r = n, ans = n + 1, mid = 0;
		while (l <= r) {
			mid = (l + r) >> 1;
			if (s[i - 1] - b > B.query(i, mid)) ans = mid, r = mid - 1;
			else l = mid + 1;
		}
		int j = ans - 1;
		if (pos[j + 1] - y > tim) {
			int l = i, r = j, ans = i - 1, mid = 0;
			while (l <= r) {
				mid = (l + r) >> 1;
				if (pos[mid] - y <= tim) ans = mid, l = mid + 1;
				else r = mid - 1;
			}
			cout << b + s[ans] - s[i - 1] << ' ';
			continue;
		}
		tim -= pos[j + 1] - y;
		auto p = solve(i, j, b, tim);
		cout << b + s[p.second] - s[p.first - 1] << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
