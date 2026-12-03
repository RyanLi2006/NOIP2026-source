#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define fi first
#define se second
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= (int)(r); i++)
#define R(i, r, l) for (int i = r; i >= (int)(l); i--)
#define rep(i, l, r) for (int i = l; i < (int)(r); i++)
#define per(i, r, l) for (int i = (r) - 1; i >= (int)(l); i--)
#define FileIO(name) \
	freopen(name ".in", "r", stdin); \
	freopen(name ".out", "w", stdout)

const int N = 5e5 + 5;
const int LG = 20;

int n, q;
int a[N], x[N];
int rmq[LG][N];
ll sa[N], ans[N];

int qmax(int l, int r) {
	int w = __lg(r - l + 1);
	return max(rmq[w][l], rmq[w][r - (1 << w) + 1]);
}

int searchR(int r, ll b) {
	int L = r, R = n, mid;
	while (L <= R) {
		mid = (L + R) >> 1;
		if (qmax(r, mid) <= b) {
			L = mid + 1;
		} else {
			R = mid - 1;
		}
	}
	return L;
}
int searchL(int l, ll b) {
	int L = 1, R = l, mid;
	while (L <= R) {
		mid = (L + R) >> 1;
		if (qmax(mid, l) <= b) {
			R = mid - 1;
		} else {
			L = mid + 1;
		}
	}
	return R;
}

void solve(int ti) {
	cin >> n >> q;
	L(i, 1, n) {
		cin >> a[i];
		rmq[0][i] = a[i];
		sa[i] = sa[i - 1] + a[i];
	}
	L(i, 1, n) {
		cin >> x[i];
	}

	rep(i, 1, LG) {
		L(j, 1, n - (1 << i) + 1) {
			rmq[i][j] = max(rmq[i - 1][j], rmq[i - 1][j + (1 << (i - 1))]);
		}
	}

	L(i, 1, q) {
		ll b;
		int y;
		ll r;
		cin >> b >> y >> r;

		int R = lower_bound(x + 1, x + n + 1, y) - x, L = R - 1;
		int p = R;
		r -= x[p] - y;
		for (int sgn = 1; r >= 0; ) {
			if (a[L] > b && a[R] > b) {
				break;
			}
			if (sgn == 1) {
				if (R == n + 1) {
					break;
				}
				if (x[R] - x[p] > r) {
					break;
				}
				r -= x[R] - x[p];
				int nR = searchR(R, b);
				if (nR == n + 1 || x[nR] - x[R] > r) {
					int pos = upper_bound(x + 1, x + n + 1, x[R] + r) - x;
					b += max(0ll, sa[pos - 1] - sa[R - 1]);
					break;
				} else {
					r -= x[nR] - x[R];
					p = nR;
				}
				b += sa[nR - 1] - sa[R - 1];
				R = nR;
				sgn = a[nR] <= b ? 1 : 0;
				if (nR == n + 1) {
					break;
				}
			} else {
				if (!L) {
					break;
				}
				if (x[p] - x[L] > r) {
					break;
				}
				r -= x[p] - x[L];
				int nL = searchL(L, b);
				if (nL == 0 || x[L] - x[nL] > r) {
					int pos = lower_bound(x + 1, x + n + 1, x[L] - r) - x;
					b += max(0ll, sa[L] - sa[pos - 1]);
					break;
				} else {
					r -= x[L] - x[nL];
					p = nL;
				}
				b += sa[L] - sa[nL];
				L = nL;
				sgn = a[nL] > b;
				if (nL == 0) {
					break;
				}
			}
		}

//		cout << b << '\n';
		cout << b << " \n"[i == q];
	}
}

int main() {
	FileIO("brave");
	int tci, tcs;
	qio(), cin >> tci >> tcs;
	L(i, 1, tcs) {
		solve(i);
	}
	return 0;
}
