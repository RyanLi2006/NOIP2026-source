#include <bits/stdc++.h>
using namespace std;
const int M = 5e2+10;
const int MM = 1e5+10;
long long o = 1;
long long c, t;
long long n, q;
long long a[M], l[M], we[MM];
long long at, lo, ti;
long long p;

void idd() {
	if (at >= a[we[lo]]) {
		at += a[we[lo]];
	} else {
		o = 0 - o;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for (int k = 1; k <= t; k++) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> l[i];
			if (i == 1) {
				p = l[i];
			}
			l[i] -= p;
			we[l[i]] = i;
		}
		for (int i = 1; i <= q; i++) {
			o = 1;
			cin >> at >> lo >> ti;
			lo -= p;
			if (we[lo]) {
				idd();
			} else {
				bool oo = 1;
				for (int j = 1; j <= n; j++) {
					if (l[j] > lo) {
						ti = ti - l[j] + lo;
						lo = l[j];
						idd();
						oo = 0;
						break;
					}
				}
				if (oo) {
					cout << at << " ";
					break;
				}
			}
			while (ti - max(l[we[lo] + o] - lo, lo - l[we[lo] + o]) >= 0) {
				int tt = max(l[we[lo] + o] - lo, lo - l[we[lo] + o]);
				ti -= tt;
				lo = l[we[lo] + o];
				idd();
				if (lo == 0 || lo == l[n]) {
					break;
				}
			}
			cout << at << " ";
		}
		cout << endl;
	}

	return 0;
}


