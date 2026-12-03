#include <bits/stdc++.h>
using namespace std;
const int M = 5e5+5;
long long a[M], w[M], x[M], z[M];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	for (int zz = 1; zz <= t; zz++) {
		long long n, q;
//		memset(a, 0, sizeof(a));
//		memset(x, 0, sizeof(x));
//		memset(z, 0, sizeof(z));
//		memset(w, 0, sizeof(w));
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> w[i];
			//j[i] = w[i] - w[i - 1];
			x[i] = i + 1;
			z[i] = i - 1;
		}
		x[n] = -1;
		long long ljf, lop, uit;
		for (int aaa = 1; aaa <= q; aaa++) {
			long long atk, wh, ti, dui = 1;
			cin >> atk >> wh >> ti;
			if (ljf == wh && atk <= lop && ti <= uit) {
				cout << atk << ' ';
				continue;
			}
			bool f = 1;
			int l = 1, r = n;
			while (l < r) {
				int mid = (l + r) / 2;
				if (w[mid] < wh) {
					l = mid + 1;
				} else {
					r = mid ;
				}
			}
			dui = max(l, r);
			while (w[dui] < wh && dui <= n) {
				dui++;
			}
			if (atk < a[z[dui]] && atk < a[dui] && wh > w[1]) {
				ljf = wh;
				lop = atk;
				uit = ti;
				cout << atk << ' ';
				continue;
			}
			ti -= w[dui] - wh;
			//cout << "*    " << dui << ' ' << ti << endl;
			if (ti < 0) {
				ljf = wh;
				lop = atk;
				uit = ti;
				cout << atk << ' ';
			} else {
				if (atk < a[dui]) {
					ti -= w[dui] - wh;
					f = 0;
					//cout << "     *" << endl;
				} else {
					int la = x[dui], lb = z[dui];
					x[lb] = la;
					z[la] = lb;
					//a[dui] = 0;
					//j[la] += j[dui];
					atk += a[dui];
				}
				while (ti > 0) {
					//cout << dui << ' ' << ti << ' ' << f << endl;
					//cout << ti << ' ' << z[dui] << ' ' << dui << endl;
					//cout << "***" << endl;
					//cout << " f:  " << f << endl;
					//cout << atk << ' ' << a[z[dui]] << ' ' << a[x[dui]] << "              u" << endl;
					if (atk < a[z[dui]] && atk < a[dui] && wh > w[1])
						break;
					if (f) {
						int ld;
						ld = x[dui];
						if (ld < 1) {
//							if (atk == 32)
//								cout << "                                         ********************" << endl;
							break;
						}
						//cout << ld << "     " << dui << endl;
						if (dui >= n)
							break;
						//cout << w[ld] - w[dui] << endl;
						ti -= w[ld] - w[dui];
						if (ti < 0)
							break;
						if (atk < a[ld]) {
							ti -= w[ld] - w[dui];
							f = 0;
						} else {
							//a[dui] = 0;
							dui = ld;
							int la = x[dui], lb = z[dui];
							x[lb] = la;
							z[la] = lb;
							//j[la] += j[dui];
							atk += a[dui];
						}
					} else {
						int ld;
						ld = z[dui];
						//cout << ld << "    **" << endl;
						if (ld < 1)
							break;
						ti -= w[dui] - w[ld];
						if (ti < 0)
							break;
						if (atk < a[ld]) {
							ti -= w[dui] - w[ld];
							//dui = ld;
							f = 1;
						} else {
							//a[dui] = 0;
							dui = ld;
							int la = x[dui], lb = z[dui];
							x[lb] = la;
							z[la] = lb;
							//j[la] += j[dui];
							atk += a[dui];
						}
					}
				}
				ljf = wh;
				lop = atk;
				uit = ti;
				cout << atk << ' ';
			}
		}
		cout << endl;
	}
}
