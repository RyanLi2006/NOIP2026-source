#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN = 500009;
int T, c, n, q;
int a[MAXN], x[MAXN];
bool rmv[MAXN];

int nmp(int lamp, bool face) {
	if (face) {
		for (int i = lamp + 1;; i++) {
			if (i > n)
				return -1;
			if (!rmv[i])
				return i;
		}
	} else {
		for (int i = lamp - 1;; i--) {
			if (i < 1)
				return -1;
			if (!rmv[i])
				return i;
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}

		ll b, y, r;
		for (int j = 1; j <= q; j++) {
			memset(rmv, 0, sizeof(rmv));
			cin >> b >> y >> r;
			int mp = -1, lmpa = -114, lmpb = -514;
			for (int i = 1; i <= n; i++) {

				if (x[i] > y) {
					mp = i;
					break;
				}
			}
			bool fc = 1;
			while (1) {
				if (mp == -1) {
					cout << b << ' ';
					break;
				}
				if (lmpb == mp) {
					cout << b << ' ';
					break;
				}
				ll wy = abs(x[mp] - y);
				if (wy > r) {
					cout << b << ' ';
					break;
				} else {
					r -= wy;
					if (fc)
						y += wy;
					else
						y -= wy;

					if (b >= a[mp]) {
						rmv[mp] = 1;
						b += a[mp];
						lmpb = lmpa, lmpa = mp;
						mp = nmp(mp, fc);
						continue;
					} else {
						fc = !fc;
						lmpb = lmpa, lmpa = mp;
						mp = nmp(mp, fc);
						continue;
					}
				}
			}
		}
		cout << '\n';
	}
	return 0;
}