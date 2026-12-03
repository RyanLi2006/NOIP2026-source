#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define sz(x) ((int)x.size())
#define pb push_back
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
using namespace std;
const int N = 6e5 + 5;
bool Mbe;
int C, n, q, a[N], p[N], s[N];
int st1[21][N], st2[21][N];
int qry1(int l, int r) {
	int k = log2(r - l + 1);
	return min(st1[k][l], st1[k][r - (1 << k) + 1]);
}
int qry2(int l, int r) {
	int k = log2(r - l + 1);
	return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}
int calc(int b, int pos, int t) {
	if (p[n] < pos) return b;
	int po = lower_bound(p + 1, p + 1 + n, pos) - p - 1;
	int dir = 1, L = po + 1, R = po;
	int prel = -1, prer = -1;
	while (1) {
		if (dir) {
			int l = R + 1, r = n, res = -1, mid = 0;
			while (l <= r) {
				mid = (l + r) >> 1;
				if (qry1(R + 1, mid) < s[po] - b) {
					r = mid - 1;
					res = mid;
				} else l = mid + 1;
			}
			if (res == -1 || p[res] - pos > t) {
				l = max(1ll, po), r = n, res = -1;
				while (l <= r)  {
					mid = (l + r) >> 1;
					if (p[mid] - pos <= t) {
						res = mid;
						l = mid + 1;
					} else r = mid - 1;
				}
				if (res != -1) R = max(R, res);
				break;
			} else {
				t -= p[res] - pos;
				R = max(R, res - 1);
				po = res;
				pos = p[res];
				if (R == prer) break;
				prer = R;
				if (!t) break;
			}
		} else {
			int l = 1, r = L - 1, res = -1, mid = 0;
			while (l <= r) {
				mid = (l + r) >> 1;
				if (qry2(mid, L - 1) > s[po - 1] + b) {
					res = mid;
					l = mid + 1;
				} else r = mid - 1;
			}
			if (res == -1 || pos - p[res] > t) {
				l = 1, r = po, res = -1;
				while (l <= r) {
					mid = (l + r) >> 1;
					if (pos - p[mid] <= t) {
						res = mid;
						r = mid - 1;
					} else {
						l = mid + 1;
					}
				}
				if (res != -1) L = min(L, res);
				break;
			} else {
				t -= pos - p[res];
				L = min(L, res + 1);
				po = res;
				pos = p[res];
				if (L == prel) break;
				prel = L;
				if (!t) break;
			}
		}
		dir = dir ^ 1;
		if (L == 1 && R == n) break;
	}
	return s[R] - s[L - 1] + b;
}
void sol() {
	cin >> n >> q;
	F(i, 1, n) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	F(i, 1, n) {
		cin >> p[i];
	}
	F(j, 1, n) st1[0][j] = s[j - 1] - a[j], st2[0][j] = s[j] + a[j];
	for (int j = 1; (1 << j) <= n; ++j) {
		F(i, 1, (n - (1 << j) + 1)) {
			st1[j][i] = min(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
			st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
		}
	}
	F(i, 1, q) {
		int b, pos, t; cin >> b >> pos >> t;
		cout << calc(b, pos, t);
		if (i < q) cout << ' ';
	} cout << '\n';
}
bool Med;
signed main() {
	FIO
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T = 1; cin >> C >> T;
	while (T--) sol();
//	MLE;
}

