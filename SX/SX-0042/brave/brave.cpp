#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll T, C;
ll a[600010], x[600010];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	for (ll t = 1; t <= T; t++) {
		ll n, q;
		map<ll, ll> m;
		cin >> n >> q;
		for (ll i = 1; i <= n; i++) {
			cin >> a[i];
			//qzh[i] = qzh[i - 1] + a[i];
		}
		for (ll i = 1; i <= n; i++) {
			cin >> x[i];
			m[x[i]] = i;
			//qzhx[i]=qzhx[i-1]+x[i];
		}

		for (ll I = 1; I <= q; I++) {
			ll b, y, r1;
			queue<ll> l, r;
			cin >> b >> y >> r1;

			if (y > x[n]) {
				//cout << "aa";
				cout << b << " ";
				continue;
			}

			ll* bx = lower_bound(x + 1, x + 1 + n, y);
			ll bn = m[*bx] ;
			//cout << bn << "eeee";
			for (ll i = bn; i <= n; i++) {
				r.push(x[i]);
				//	cout << x[i] << "ssss ";
				//cout << "a" << r.front() << " ";
			}
			//cout << endl;
			for (ll i = bn - 1; i >= 1; i--) {
				l.push(x[i]);
			}

			r1 = r1 - (x[bn] - y);
			//xz=l.front();
			bool lflag = 0, rflag = 1, fa = 0, el = 0, er = 0;

			while (r1 >= 0) {
				ll xz;
				if (lflag && !l.empty())
					xz = l.front();

				if (rflag && !r.empty())
					xz = r.front();

				if (lflag && l.empty()) {
					cout << b << " ";
					fa = 1;
					break;
				}
				if (rflag && r.empty()) {
					cout << b << " ";
					fa = 1;
					break;
				}


				ll mm = m[xz];
				//cout << "b" << xz << "b";
				//cout << endl;
				if (b >= a[mm]) {
					//		cout << "c" << r1 << "c";
					bool re;
					b += a[mm];
					//		cout << "a" << a[mm] << "a" << " ";
					if (lflag) {
						l.pop();
						re = l.empty();
						el = 0;
					}
					if (rflag) {
						r.pop();
						re = r.empty();
						er = 0;
					}
					if (re) {
						cout << b << " ";
						fa = 1;
						break;
					}
					if (lflag) {
						r1 = r1 - abs(xz - l.front());
						//	cout << "h" << abs(xz - l.front()) << "h";
					}

					if (rflag)
						r1 = r1 - abs(xz - r.front());
				}
				if (b < a[mm]) {
					if (lflag) {
						el = 1;
						if (r.empty()) {
							cout << b << " ";
							fa = 1;
							break;
						}
						r1 = r1 - abs(xz - r.front());
					}
					if (rflag) {
						er = 1;
						if (l.empty()) {
							cout << b << " ";
							fa = 1;
							break;
						}
						r1 = r1 - abs(xz - l.front());
					}
					if (el && er) {
						cout << b << " ";
						fa = 1;
						break;
					}
					bool zj = lflag;
					lflag = rflag;
					rflag = zj;
					//cout << "a";
				}
			}
			if (!fa)
				cout << b << " ";
			//cout << bn << "aaaa" << endl;
		}
		cout << '\n';
	}
	return 0;
}
