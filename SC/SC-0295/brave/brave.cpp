#include<bits/stdc++.h>
#define debug(x) cerr << #x << ' ' << x << "\n"
using namespace std;
using ll = long long;
const int M = 5e5 + 5;
const ll inf = 2e18;
int a[M], n, q;
ll x[M];
int qry(int b, ll y, ll r) {
	int p = lower_bound(x + 1, x + 1 + n, y) - x;
	ll dam = b, disL = y - x[p - 1], nxt = p, nw = y;
	while(1) {
		ll tim = x[nxt] - nw;
		if(dam >= a[nxt] && r >= tim) {
			dam += a[nxt];
			r -= tim;
			disL += x[nxt] - x[nxt - 1];
			nw = x[nxt];
			nxt++;
		}
		else break;
	}
	if(r < disL || nxt > n) return dam;
	r -= disL, nxt = p - 1, nw = x[p];
	while(1) {
		ll tim = nw - x[nxt];
		if(dam >= a[nxt] && r >= tim) {
			dam += a[nxt];
			r -= tim;
			nw = x[nxt];
			nxt--;
		}
		else break;
	}
	return dam;
}
void sol() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	x[0] = -inf, x[n + 1] = inf;
	while(q--) {
		int b, y;
		ll r;
		cin >> b >> y >> r;
		cout << qry(b, y, r) << " ";
	}
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--) sol(), cout << "\n";
	return 0;
}