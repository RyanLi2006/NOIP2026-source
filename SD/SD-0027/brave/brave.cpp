#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define mp(Tx, Ty) make_pair(Tx, Ty)
#define For(Ti, Ta, Tb) for(auto Ti = (Ta); Ti <= (Tb); Ti++)
#define Dec(Ti, Ta, Tb) for(auto Ti = (Ta); Ti >= (Tb); Ti--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
#define range(Tx) begin(Tx),end(Tx)
typedef long long ll;
const int N = 5e5 + 5;
const ll INF = 1e17;
int n, q;
ll a[N], x[N], pre[N], suf[N], vp[N], vs[N]; 
ll stp[N][21], sts[N][21];
ll getp(int l, int r) {
	int lg = __lg(r - l + 1);
	return max(stp[l][lg], stp[r - (1 << lg) + 1][lg]);
}
ll gets(int l, int r) {
	int lg = __lg(r - l + 1);
	return max(sts[l][lg], sts[r - (1 << lg) + 1][lg]);
}
int main() {
	assert(freopen("brave.in", "r", stdin));
	assert(freopen("brave.out", "w", stdout));
	cin.tie(nullptr)->sync_with_stdio(false);
	int cid, TT; cin >> cid >> TT;
	int tt = 0;
	while (TT--) {
//		tt++;
		cin >> n >> q;
		For(i, 1, n) cin >> a[i];
		For(i, 1, n) cin >> x[i];
		x[0] = -INF, a[0] = INF;
		x[n + 1] = INF, a[n + 1] = INF;
		pre[0] = a[0], suf[n + 1] = a[n + 1];
		For(i, 1, n + 1) pre[i] = pre[i - 1] + a[i];
		Dec(i, n, 0) suf[i] = suf[i + 1] + a[i];
		vp[0] = a[0], vs[n + 1] = a[n + 1];
		For(i, 1, n + 1) vp[i] = a[i] - pre[i - 1];
		Dec(i, n, 0) vs[i] = a[i] - suf[i + 1];
		For(i, 0, n + 1) stp[i][0] = vp[i], sts[i][0] = vs[i];
		For(i, 1, 20) For(j, 0, n + 1 - (1 << i) + 1) 
			stp[j][i] = max(stp[j][i - 1], stp[j + (1 << i - 1)][i - 1]), 
			sts[j][i] = max(sts[j][i - 1], sts[j + (1 << i - 1)][i - 1]);
//		For(i, 1, n) cerr << x[i] + 248809367 << ' ';
//		cerr << '\n'; 
//		if (tt == 2195) {
//			cerr << n << ' ' << q << '\n';
//			For(i, 1, n) cerr << a[i] << ' '; cerr << '\n';
//			For(i, 1, n) cerr << x[i] << ' ';
//			cerr << '\n'; 
//		}
		while (q--) {
			ll b, y, r;
			cin >> b >> y >> r;
//			if (tt == 2195) {
//				cerr << b << ' ' << y << ' ' << r << '\n';
//			}
			//cerr << b << ' ' << y + 248809367 << ' ' << r << '\n';
			int w = lower_bound(x + 1, x + n + 1, y) - x;
			ll pos = y; int op = 1;
			int L = w - 1, R = w;
			//cerr << L << ' ' << R << '\n';
			while (1) {
				if (a[L] > b && a[R] > b) break;
				//cerr << "L R: " << L << ' ' << R << '\n';
				//cerr << "now: " << L << ' ' << R << ' ' << op << ' ' << b << '\n';
				if (op == 1) {
					if (x[R] - pos > r) break; 
					int LL = R, RR = n + 1, ans = n + 2;
					ll val = b - pre[R - 1];
					while (LL <= RR) {
						int mid = LL + RR >> 1;
						if (x[mid] - pos > r || getp(R, mid) > val) ans = mid, RR = mid - 1;
						else LL = mid + 1;
					}
					//cerr << "w: " << ans << ' ' << val << ' ' << getp(R, ans) << '\n';
					assert(ans != n + 2);
					assert(R != 0 && ans != 0);
					b += pre[ans - 1] - pre[R - 1];
					if (x[ans] - pos > r) break;
					r -= x[ans] - pos;
					R = ans, pos = x[ans];
					op = -1;
				} else {
					if (pos - x[L] > r) break;
					int LL = 0, RR = L, ans = -1;
					ll val = b - suf[L + 1];
					while (LL <= RR) {
						int mid = LL + RR >> 1;
						if (pos - x[mid] > r || gets(mid, L) > val) ans = mid, LL = mid + 1;
						else RR = mid - 1;
					}
					//cerr << "w: " << ans << ' ' << val << ' ' << gets(ans, L) << '\n';
					assert(ans != -1);
					assert(ans != n + 1 && L != n + 1);
					b += suf[ans + 1] - suf[L + 1];
					if (pos - x[ans] > r) break;
					r -= pos - x[ans];
					L = ans, pos = x[ans];
					op = 1;
				}
			}
			cout << b;
			if (q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
} 
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/ 
/*
0 1
6 6
21 17 6 20 18 15
-248809367 -248809347 -248809335 -248809316 -248809298 -248809292
18 -248809379 501
26 -248809301 929
14 -248809368 629
24 -248809274 764
14 -248809301 603
12 -248809284 913
*/ 
/*
0 1
6 1
21 17 6 20 18 15
0 20 32 51 69 75
26 66 929
*/
/*
0 1
6 6
21 17 6 20 18 15
0 20 32 51 69 75
18 -12 501
26 66 929
14 -1 629
24 93 764
14 66 603
12 83 913
*/
/*
0 1
6 6
21 17 6 20 18 15
-248809367 -248809347 -248809335 -248809316 -248809298 -248809292
0 20 32 51 69 75
18 -248809379 501
18 -12 501
26 -248809301 929
26 66 929
L R: 4 5
14 -248809368 629
14 -1 629
24 -248809274 764
24 93 764
L R: 6 7
14 -248809301 603
14 66 603
12 -248809284 913
12 83 913
*/
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2
*/
/*
0 1
6 1
8 1 2 8 1 8
-6 -4 -2 0 2 4
3 -3 1000
*/
