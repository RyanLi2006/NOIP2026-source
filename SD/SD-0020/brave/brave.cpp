#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

const int N = 5E5 + 10;

int n, q;
int a[N], b[N], val[N * 2];
i64 sum[N * 2];
i64 lmx[20][N * 2], rmx[20][N * 2];
int dct[N * 2], m;
array<i64, 3> qf[N];

inline i64 qmax(i64 st[][N * 2], int l, int r) {
	int k = __lg(r - l + 1);
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}

void solve() {
	cin >> n >> q, m = 0;

	for (int i = 1; i <= n; i ++)
		cin >> a[i];
	for (int i = 1; i <= n; i ++)
		cin >> b[i], dct[m ++ ] = b[i];

	for (int i = 1; i <= q; i ++) {
		for (int j = 0; j < 3; j ++)
			cin >> qf[i][j];
		dct[m ++ ] = qf[i][1];
	}
	sort(dct, dct + m);
	m = unique(dct, dct + m) - dct;

	memset(sum, 0, 8 * (m + 1));
	memset(val, 0, 4 * (m + 1));
	for (int i = 1; i <= n; i ++) {
		int j = lower_bound(dct, dct + m, b[i]) - dct + 1;
		sum[j] = val[j] = a[i];
	}
	for (int i = 1; i <= m; i ++) sum[i] += sum[i - 1];

	for (int i = 1; i <= m; i ++) {
		lmx[0][i] = sum[i] + val[i];
		rmx[0][i] = (i64)val[i] - sum[i - 1];
	}
	for (int j = 1; j <= __lg(m); j ++)
		for (int i = 1; i + (1 << j) - 1 <= m; i ++) {
			lmx[j][i] = max(lmx[j - 1][i], lmx[j - 1][i + (1 << j - 1)]);
			rmx[j][i] = max(rmx[j - 1][i], rmx[j - 1][i + (1 << j - 1)]);
		}

	for (int i = 1; i <= q; i ++) {
		i64 r = qf[i][2];
		int s = lower_bound(dct, dct + m, qf[i][1]) - dct + 1;
		int L = s, R = s, flg = 0, cnt = 0;
		i64 res = qf[i][0];
		while (r && cnt < 2 && R <= m && L >= 1) {
			if (r < dct[R - 1] - dct[L - 1]) break;
			r -= dct[R - 1] - dct[L - 1];
			// cerr << "T: " << L << ' ' << R << ' ' << flg << ' ' << res << '\n';
			if (!flg) {
				int lo = R, ro = m;
				while (lo <= ro) {
					int mid = lo + ro >> 1;
					if (qmax(rmx, R, mid) <= res - sum[R - 1]) lo = mid + 1;
					else ro = mid - 1;
				}
				int nR = lo;
				int np = nR > m ? dct[m - 1] : dct[nR - 1];
				if (r < np - dct[R - 1])  {
					int p = upper_bound(dct, dct + m, dct[R - 1] + r) - dct;
					nR = p, r = 0, res += sum[nR] - sum[R - 1];
				} else {
					if (nR == R) cnt ++;
					else cnt = 0;
					r -= np - dct[R - 1];
					res += sum[nR - 1] - sum[R - 1], R = nR;
				}
			} else {
				int lo = 1, ro = L;
				while (lo <= ro) {
					int mid = lo + ro >> 1;
					if (qmax(lmx, mid, L) <= sum[L] + res) ro = mid - 1;
					else lo = mid + 1;
				}
				int nL = ro;
				int np = nL < 1 ? dct[0] : dct[nL - 1];
				if (r < dct[L - 1] - np) {
					int p = lower_bound(dct, dct + m, dct[L - 1] - r) - dct;
					nL = p, r = 0, res += sum[L] - sum[p];
				} else {
					if (nL == L) cnt ++;
					else cnt = 0;
					r -= dct[L - 1] - np;
					res += sum[L] - sum[nL], L = nL;
				}
			}
			flg = !flg;
		}

		if (i < q) cout << res << ' ';
		else cout << res << '\n';
	}
}

int main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int c, T;
	cin >> c >> T;

	while (T -- ) solve();

	return 0;
}
