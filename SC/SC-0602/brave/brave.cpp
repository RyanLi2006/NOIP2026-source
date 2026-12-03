#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int C;
const int N = 5e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n, q;
ll a[N], x[N], s[N], maxx[21][N], maxx2[21][N];

ll query(int l, int r) {
	int x = __lg(r - l + 1);
	return max(maxx[x][l], maxx[x][r - (1 << x) + 1]);
}

ll query2(int l, int r) {
	int x = __lg(r - l + 1);
	return max(maxx2[x][l], maxx2[x][r - (1 << x) + 1]);
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i], maxx[0][i] = a[i] - s[i - 1], maxx2[0][i] = s[i] + a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[0] = -inf, x[n + 1] = inf;
	a[0] = a[n + 1] = inf;
	for (int i = 1; i <= 20; i++)
		for (int j = 1; j + (1 << i) - 1 <= n; j++)
			maxx[i][j] = max(maxx[i - 1][j], maxx[i - 1][j + (1 << (i - 1))]), 
			maxx2[i][j] = max(maxx2[i - 1][j], maxx2[i - 1][j + (1 << (i - 1))]);
	while (q--) {
		ll b, y, r;
		cin >> b >> y >> r;
		int pos = lower_bound(x + 1, x + n + 1, y) - x;
		int L = pos - 1, R = pos;
		while (true) {
			if ((b < a[L] && b < a[R])) {
				cout << b;
				if (q) cout << " ";
				break;
			}
			int lo = R, hi = n, res = R - 1;
			while (lo <= hi) {
				int mid = (lo + hi) / 2;
				if (b - s[R - 1] >= query(R, mid)) lo = mid + 1, res = mid;
				else hi = mid - 1; 
			}
			if (r < x[res + 1] - y) {
				// 锟斤拷 res = n 
				int pos2 = upper_bound(x + R, x + res + 1, y + r) - x - 1;
				cout << b + s[pos2] - s[R - 1];
				if (q) cout << " ";
				break;
			}
			r -= x[res + 1] - y;
			b += s[res] - s[R - 1];
			y = x[res + 1];
			R = res + 1;
			if (R > n) {
				cout << b;
				if (q) cout << " ";
				break;
			}
			// ----
			int lo2 = 1, hi2 = L, res2 = L + 1;
			while (lo2 <= hi2) {
				int mid = (lo2 + hi2) / 2;
				if (b + s[L] >= query2(mid, L)) hi2 = mid - 1, res2 = mid;
				else lo2 = mid + 1; 
			}
			if (r < y - x[res2 - 1]) {
				// 锟斤拷 res = 0
				int pos2 = lower_bound(x + res2, x + L + 1, y - r) - x;
				cout << b + s[L] - s[pos2 - 1];
				if (q) cout << " ";
				break;
			}
			r -= y - x[res2 - 1];
			b += s[L] - s[res2 - 1];
			y = x[res2 - 1];
			L = res2 - 1;
			if (L < 1) {
				cout << b;
				if (q) cout << " ";
				break;
			}
		}
	}
	cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    cin.tie(0), cout.tie(0), cerr.tie(0) -> sync_with_stdio(0);
	int T = 1;
	cin >> C >> T;
	while (T--) solve();
    return 0;
}