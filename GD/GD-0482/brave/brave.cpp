#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e6 + 5, inf = 5e18;
int c, T, n, q, a[maxn], pos[maxn], b, x, t, now[maxn], mx[maxn], sum[maxn];
void solve(){
	cin >> n >> q; a[0] = a[n + 1] = inf; int big = 0;
	for (int i = 1; i <= n; i++) sum[i] = 0;
	for (int i = 1; i <= n; i++) cin >> a[i], big = max(big, a[i]), sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i++) cin >> pos[i];
	pos[n + 1] = inf; pos[0] = -inf;
	while(q--){
		cin >> b >> x >> t; int p = n + 1; 
		for (int i = 1; i <= n; i++) if (pos[i] > x) {p = i; break;}
		int l = 0, r = n + 1, now = x; l = p - 1; r = p; bool fl = 1, fail = 0;
		while(t){
			if (fl){
				if (r == n + 1) break;
				if (b >= big){
					int y = upper_bound(pos + 1, pos + n + 1, t + now) - pos - 1;
					if (y >= r) b += (sum[y] - sum[r - 1]); break;
				}
				if (a[r] <= b) {if (t >= pos[r] - now) b += a[r], t -= (pos[r] - now), now = pos[r], ++r; else t = 0; fail = 0;}
				else {if (fail) break; fl = 0, fail = 1; t = max(0ll, t - (pos[r] - now)); now = pos[r];}
			}
			else {
				if (!l) break;
				if (b >= big){
					int y = lower_bound(pos + 1, pos + n + 1, now - t) - pos;
					if (l >= y) b += (sum[l] - sum[y - 1]); break;
				}
				if (a[l] <= b) {if (t >= now - pos[l]) b += a[l], t -= (now - pos[l]), now = pos[l], --l; else t = 0; fail = 0;}
				else {if (fail) break; fail = 1, fl = 1; t = max(0ll, t - (now - pos[l])); now = pos[l];}
			}
		}cout << b << ' ';
	}cout << '\n';
}
void solve2(){
	cin >> n >> q;
	for (int i = 1; i <= n; i++) mx[i] = sum[i] = 0;
	for (int i = 1; i <= n; i++){
		cin >> a[i]; sum[i] = sum[i - 1] + a[i];
		mx[i] = max(mx[i - 1], a[i] - sum[i - 1]); 
	} for (int i = 1; i <= n; i++) cin >> pos[i]; int st = 0;
//	for (int i = 1; i <= n; i++) cout << mx[i] << ' '; cout << '\n';
	while(q--){
		cin >> b >> st >> t;
		int x = upper_bound(mx + 1, mx + n + 1, b) - mx - 1;
		int y = upper_bound(pos + 1, pos + n + 1, t + st) - pos - 1;
		cout << b + sum[min(x, y)] << ' ';
	}cout << '\n';
}
main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) {
		if (c >= 15 && c <= 17) solve2(); else solve();
	}
}
/*
15 1
5 1
1 2 4 8 16
1 2 3 4 5
1 0 5
*/
