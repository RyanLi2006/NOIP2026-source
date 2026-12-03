#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()

const int inf = 3e18, N = 1e6+5, mod = 1e9+7;
int cid, n, q;
vector<int>a, x;

namespace sub1 {
	void solve() {
		while (q--) {
			int b, y, r, L, R, pos, d;
			cin >> b >> y >> r;
			pos = y;
			auto it = lower_bound(all(x), y);
			if (it == x.end()) {
				cout << b << " ";
				continue;
			}
			R = it - x.begin();
			L = R - 1;
			d = 1;
			while (r >= 0) {
				int dis;
				if (b < a[L] && b < a[R])	break;
				if (d == 1) {
					if (R >= n)	break;
					dis = x[R] - pos;
					r -= dis;
					if (r < 0)	break;
					pos = x[R];
					if (b >= a[R]) {
						b += a[R];
						R++;
					} else
						d = 0;
				} else {
					if (L < 0)	break;
					dis = pos - x[L];
					r -= dis;
					if (r < 0)	break;
					pos = x[L];
					if (b >= a[L]) {
						b += a[L];
						L--;
					} else
						d = 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}

void work() {
	cin >> n >> q;
	a.resize(n);
	x.resize(n);
	for (int i = 0; i < n; i++)
		cin >> a[i];
	for (int i = 0; i < n; i++)
		cin >> x[i];
	if (n <= 2000)	sub1::solve();
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
	cin >> cid >> T;
	while (T--)	work();
	return 0;
}
