#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e5 + 9;
int c, t, n, q, a[N], x[N], d[N], b[N], y[N], r[N];
namespace P1 {
	void solve() {
		for(int i = 1; i <= q; i++) {
			bool f = 1;
			int L, R, v = b[i], t = 0, pos = y[i], fcnt = 0;
			int nxt = upper_bound(x + 1, x + n + 1, y[i]) - x;
			L = nxt - 1, R = nxt;
			while(1) {
				if(f) {
					if(R > n) break;
					if(t + x[R] - pos > r[i]) break;
					t += x[R] - pos;
					pos = x[R];
					if(v >= a[R]) {
						v += a[R];
						R++;
						fcnt = 0;
					}
					else f ^= 1, fcnt++;
				}
				else {
					if(L < 1) break;
					if(t + pos - x[L] > r[i]) break;
					t += pos - x[L];
					pos = x[L];
					if(v >= a[L]) {
						v += a[L];
						L--;
						fcnt = 0;
					}
					else f ^= 1, fcnt++;
				}
				if(fcnt >= 2) break;
			}
			cout << v << ' '; 
		}
	}
}
int pre[N], pt[N], st[N];
namespace P2 {
	void solve() {
		for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i]; 
		pt[0] = pt[1] = 0;
		for(int i = 2; i <= n; i++) pt[i] = pt[i - 1] + d[i];
		st[n] = st[n + 1] = 0;
		for(int i = n - 1; i; i--) st[i] = st[i + 1] + d[i + 1];
		reverse(st + 1, st + n + 1);
		for(int i = 1; i <= q; i++) {
			bool f = 1;
			int L, R, v = b[i], t = 0, pos = y[i], fcnt = 0;
			int nxt = upper_bound(x + 1, x + n + 1, y[i]) - x;
			L = nxt - 1, R = nxt;
			while(1) {
				if(v >= 30) {
					if(f) {
						int ed = upper_bound(pt + R, pt + n + 1, pt[R] + (r[i] - (t + (x[R] - pos)))) - pt - 1;
						v += pre[ed] - pre[R - 1];
					}
					else {
						int ed = upper_bound(st + (n - L + 1), st + n + 1, st[n - L + 1] + (r[i] - (t + (pos - x[L])))) - st;
						int _L = n - ed + 1; 
						v += pre[L] - pre[_L];
					}
					break;
				}
				if(f) {
					if(R > n) break;
					if(t + x[R] - pos > r[i]) break;
					t += x[R] - pos;
					pos = x[R];
					if(v >= a[R]) {
						v += a[R];
						R++;
						fcnt = 0;
					}
					else f ^= 1, fcnt++;
				}
				else {
					if(L < 1) break;
					if(t + pos - x[L] > r[i]) break;
					t += pos - x[L];
					pos = x[L];
					if(v >= a[L]) {
						v += a[L];
						L--;
						fcnt = 0;
					}
					else f ^= 1, fcnt++;
				}
				if(fcnt >= 2) break;
			}
			cout << v << ' '; 
		}
	}
}
namespace P3 {
	int D[N];
	void solve() {
		for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i]; 
		for(int i = 1; i <= n; i++) D[i] = a[i] - pre[i - 1];
		for(int i = 2; i <= n; i++) D[i] = max(D[i], D[i - 1]);
		pt[0] = pt[1] = 0;
		for(int i = 2; i <= n; i++) pt[i] = pt[i - 1] + d[i];
		for(int i = 1; i <= q; i++) {
			int pos = y[i], val = b[i], mxt = r[i];
			int mxid_t = upper_bound(pt + 1, pt + n + 1, mxt - (x[1] - pos)) - pt - 1;
			int mxid_v = upper_bound(D + 1, D + n + 1, val) - D - 1;
			int nxt = min(mxid_t, mxid_v);
			cout << val + pre[nxt] << ' ';
		}
	}
}
void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 2; i <= n; i++) d[i] = x[i] - x[i - 1];
	for(int i = 1; i <= q; i++) cin >> b[i] >> y[i] >> r[i];
	if(c <= 9) P1::solve();
	else if(c >= 10 && c <= 12) P2::solve();
	else if(c >= 15 && c <= 17) P3::solve();
	else P1::solve();
	cout << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
