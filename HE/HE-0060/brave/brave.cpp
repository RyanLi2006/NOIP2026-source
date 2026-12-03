#include <bits/stdc++.h>
#define ll long long

using namespace std;
const int N = 2e5 + 10;

ll r, b;
ll s[N];
ll c, T, n, q, y;
ll a[N], x[N], mxl[N], mxr[N]; 

int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	scanf ("%lld%lld", &c, &T);
	while (T--) {
		scanf ("%lld%lld", &n, &q), mxr[n + 1] = 0;
		for (int i = 1; i <= n; ++i) scanf ("%lld", &a[i]);
		for (int i = 1; i <= n; ++i) scanf ("%lld", &x[i]);
		if (c >= 15 && c <= 17) {
			ll sum = 0;
			for (int i = 1; i <= n; ++i) 
				mxl[i] = max (mxl[i - 1], a[i] - sum), sum += a[i];
			for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
			while (q--) {
				scanf ("%lld%lld%lld", &b, &y, &r);
				ll R1 = lower_bound (x + 1, x + n + 1, y + r) - x - 1;
				ll R2 = lower_bound (mxl + 1, mxl + n + 1, b + 1) - mxl - 1;
				if (x[R1 + 1] <= y + r && R1 + 1 <= n) R1++;
//				cout << R1 << ' ' << R2 << '\n';
				printf ("%lld ", b + s[min (R1, R2)]);
			}	
		}
		else {
			for (int i = 1; i <= n; ++i) 
				mxl[i] = max (mxl[i - 1], a[i]), s[i] = s[i - 1] + a[i];
			for (int i = n; i; --i) mxr[i] = max (mxr[i + 1], a[i]);
			while (q--) {
				scanf ("%lld%lld%lld", &b, &y, &r);
				ll L = lower_bound (x + 1, x + n + 1, y) - x - 1, R = L + 1;
//				cout << L << ' ' << R << '\n';
				bool bl = 0, br = 0, f = 0;
				while (r) {
//					cout << b << ' ' << y << ' ' << r << ' ' << L << ' ' << R << ' ' << f << '\n';
					if (f == 0) {
						if (R > n) break;
						if (b >= mxr[R]) {
							ll d = y + r;
							ll dR = lower_bound (x + 1, x + n + 1, d) - x - 1;
	//						cout << dR << '\n';
							if (x[dR + 1] - r <= y && dR + 1 <= n) dR++;
							b += s[dR] - s[R - 1];
							break;
						}
						ll d = x[R] - y;
						if (d > r) break;
						r -= d;
						if (b >= a[R]) b += a[R], br = bl = 0, y = x[R], R++;
						else br = 1, f = 1, y = x[R];
					} else {
						if (L < 1) break;
						if (b >= mxl[L]) {
	//						cout << y << ' ' << r << ' ' << b << '\n';
							ll d = y - r;
							ll dL = lower_bound (x + 1, x + n + 1, d) - x;
							if (x[dL - 1] + r >= y && dL - 1 >= 1) dL--; 
	//						cout << dL << '\n';
							b += s[L] - s[dL - 1];
							break;
						}
						ll d = y - x[L];
						if (d > r) break;
//						cout << d << ' ' << r << '\n';
						r -= d;
						if (b >= a[L]) b += a[L], bl = br = 0, y = x[L], L--;
						else bl = 1, f = 0, y = x[L];
					}
					if (bl == 1 && br == 1) break;
				}
				printf ("%lld ", b);
			}
		}
		printf ("\n");
	}
	return 0;
}
/*
0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659

*/
