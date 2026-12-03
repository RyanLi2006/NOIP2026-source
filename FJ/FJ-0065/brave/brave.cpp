#include <bits/stdc++.h>
#define ll long long
using namespace std;

// inline ll rd() {
// 	ll x = 0, f = 1; char ch = getchar();
// 	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
// 	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
// 	return x * f;
// }

const ll N = 5e5 + 5, inf = 1e18;
ll n, Q, a[N], s[N], p[N], lg[N];

struct ST_table {
	ll f[N][20];
	void init() {
		for(ll j = 1; j < 20; j++) for(ll i = 0; i + (1 << j) - 1 <= n + 1; i++)
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
	}
	ll ask(ll l, ll r) {
		ll t = lg[r - l + 1];
		return max(f[l][t], f[r - (1 << t) + 1][t]);
	}
} L, R;
void solve() {
	// n = rd(), Q = rd();
	// for(ll i = 1; i <= n; i++) a[i] = rd();
	// for(ll i = 1; i <= n; i++) p[i] = rd();
	cin >> n >> Q;
	for(ll i = 1; i <= n; i++) cin >> a[i];
	for(ll i = 1; i <= n; i++) cin >> p[i];
	a[0] = a[n + 1] = inf, p[0] = -inf, p[n + 1] = inf;
	for(ll i = 0; i <= n + 1; i++) s[i] = s[i - 1] + a[i];
	for(ll i = 0; i <= n + 1; i++) L.f[i][0] = a[i] + s[i], R.f[i][0] = a[i] - s[i - 1];
	L.init(), R.init();
	while(Q--) {
		// ll k = rd(), x = rd(), t = rd();
		ll k, x, t; cin >> k >> x >> t;
		ll r = lower_bound(p + 1, p + n + 1, x) - p, l = r - 1;
		if(p[r] - x > t) { cout << k << ' '; continue; }
		t -= p[r] - x;
		while(1) {
			ll flg = 0;
			if(k >= a[r]) {
				flg = 1;
				ll ql = r, qr = n + 1;
				while(ql < qr) {
					ll mid = (ql + qr) >> 1;
					if(k - s[r - 1] < R.ask(r, mid)) qr = mid;
					else ql = mid + 1;
				}
				if(ql > n || p[ql] - p[r] > t) {
					ql = upper_bound(p + 1, p + n + 1, p[r] + t) - p - 1;
					k += s[ql] - s[r - 1];
					break;
				}
				k += s[ql - 1] - s[r - 1], t -= p[ql] - p[r], r = ql;
			}
			if(k >= a[l]) {
				flg = 1;
				ll ql = 0, qr = l;
				while(ql < qr) {
					ll mid = (ql + qr + 1) >> 1;
					if(k + s[l] < L.ask(mid, l)) ql = mid;
					else qr = mid - 1;
				}
				if(ql == 0 || p[r] - p[ql] > t) {
					ql = lower_bound(p + 1, p + n + 1, p[r] - t) - p;
					if(ql <= l) k += s[l] - s[ql - 1];
					break;
				}
				k += s[l] - s[ql], l = ql;
			}
			if(!flg || t < 2 * (p[r] - p[l])) break;
			t -= 2 * (p[r] - p[l]);
		}
		cout << k << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	lg[0] = -1;
	for(ll i = 1; i < N; i++) lg[i] = lg[i >> 1] + 1;
	// rd(); for(ll _ = rd(); _--; ) solve();
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	ll T; cin >> T; cin >> T; while(T--) solve();
	return 0;
}
/*

g++ brave.cpp -o t -std=c++14 -static -Wall -O2

6 7 7 8 8 6


假设在 p 处折返，那么此时攻击力 < a[p]
在折返若干次之后，攻击力 >= a[p]，在打败 p，攻击力 > 2a[p]
因此对于一个人，折返的位置只有 log 个
直接暴力即可

*/