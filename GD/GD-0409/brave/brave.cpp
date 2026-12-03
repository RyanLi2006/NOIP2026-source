#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = (int)5e5 + 5;
const int _N = N + 5;
ll n, a[_N], x[_N], pre[_N], nxt[_N], timp[_N], timn[_N];
inline ll abs0(ll x) {return x > 0 ? x : -x;}
inline ll nxt0(ll qi, ll p) {
	if(timn[p] == qi || p >= n) return nxt[p];
	return p + 1;
}
inline ll pre0(ll qi, ll p) {
	if(timp[p] == qi || p <= 1) return pre[p];
	return p - 1;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) {
		ll q; cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 1; i <= n; i++) {timp[i] = 0; timn[i] = 0;}
		for(int i = 1; i <= q; i++) {
			pre[1] = -1, nxt[n] = -2, pre[0] = -3, nxt[n + 1] = -4;
			ll b, cx, r, o = 1; cin >> b >> cx >> r;
			ll ci = lower_bound(x + 1, x + n + 1, cx) - x;
			if(ci == n + 1) {cout << b << " "; continue;}
			while(1) {
				//cout << "ci: " << ci << endl;
				r -= abs0(cx - x[ci]); if(r < 0) break;
				cx = x[ci]; bool flag = 0;
				if(b >= a[ci]) {b += a[ci];
					ll pi = pre0(i, ci), ni = nxt0(i, ci);
					// cout << "test: " << i << " -> " << pi << " " << ci << " " << ni << endl;
					nxt[pi] = ni, pre[ni] = pi;
					timn[pi] = i, timp[ni] = i;
				} else {o = -o; flag = 1;}
				if(o > 0) ci = nxt0(i, ci); else ci = pre0(i, ci);
				if(ci <= 0 || ci > n) break;
				if(flag && b < a[ci]) break;
			} cout << b << " ";
		} cout << endl;
	}
	return 0;
}
