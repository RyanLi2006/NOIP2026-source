#include<bits/stdc++.h>

using namespace std;

const int N = 5e5 + 10;
using ll = long long;

#define rep(i, l, r) for (int i = l ; i <= r ; i ++)
#define per(i, r, l) for (int i = r ; i >= l ; i --)

int n, q;

int a[N], x[N];

ll pre[N], suf[N];

ll vpre[N], vsuf[N];

ll fp[N][20], fs[N][20];

void solve () {
	cin >> n >> q;

	rep (i, 1, n) cin >> a[i];
	rep (i, 1, n) cin >> x[i];

	suf[n + 1] = 0;
	rep (i, 1, n) pre[i] = pre[i - 1] + a[i];
	per (i, n, 1) suf[i] = suf[i + 1] + a[i];

	rep (i, 1, n) vpre[i] = a[i] - pre[i - 1], vsuf[i] = a[i] - suf[i + 1];
	rep (i, 1, n) fp[i][0] = vpre[i], fs[i][0] = vsuf[i];

	rep (k, 1, 19) {
		for (int i = 1 ; i + (1 << k) - 1 <= n ; i ++)
			fp[i][k] = max (fp[i][k - 1], fp[i + (1 << (k - 1))][k - 1]);

		for (int i = n ; i - (1 << k) + 1 >= 1 ; i --)
			fs[i][k] = max (fs[i][k - 1], fs[i - (1 << (k - 1))][k - 1]);
	}

	rep (i, 1, q) {
		int y; ll b, t;

		cin >> b >> y >> t;

		auto p = lower_bound (x + 1, x + 1 + n, y) - x;

		int l = p - 1, r = p, f = 1;

		bool fl = 1, fr = 1;

		while (t >= 0) {
			if (f == 1) {
				fr = 0;
				per (i, 19, 0) {
					int R = r + (1 << i) - 1;

					if (R > n) continue;
					if (x[R] - y > t) continue;
					if (fp[r][i] + pre[r - 1] > b) continue;

					fr = 1;
					
					t -= x[R] - y, b += pre[R] - pre[r - 1];
					r = R + 1, y = x[R];
				}

				if (r > n || t < x[r] - y) break;
				t -= x[r] - y, y = x[r];
			} else {
				fl = 0;
				per (i, 19, 0) {
					int L = l - (1 << i) + 1;

					if (L < 1) continue;
					if (y - x[L] > t) continue;
					if (fs[l][i] + suf[l + 1] > b) continue;

					fl = 1;
					t -= y - x[L], b += pre[l] - pre[L - 1];
					l = L - 1, y = x[L];
				}

				if (l < 1 || t < y - x[l]) break;
				t -= y - x[l], y = x[l];
			}

			f = ! f;

			if ((! fl) && (! fr)) break;
		}

		cout << b << ' ';
	}
	cout << '\n';
}

signed main () {
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
            freopen ("brave.in", "r", stdin);
            freopen ("brave.out", "w", stdout);

	int c, t = 1;
	cin >> c >> t;
	while (t --) solve ();
}