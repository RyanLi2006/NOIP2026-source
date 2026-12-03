#include <bits/stdc++.h>
#define ls o << 1
#define rs o << 1 | 1
using namespace std;
using ll = long long;
const ll N = 5e5 + 10;
ll n, q, c, t, a[N], x[N], s[N], vis[N];
ll read(ll x = 0, ll f = 1) {
	char c = getchar();
	while ((c < '0' || c < '9') && c != '-') c = getchar();
	if (c == '-' ) f *= -1;
	while (c >= '0' && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}
void write(ll x) {
	string s = to_string(x);
	for (int i = 0; i < int(s.size()); i++) putchar(s[i]);
	return;
}
void solveAB () {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {cin >> a[i]; s[i] = s[i - 1] + a[i];}
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;
		if (y < x[n]) {
			ll p = upper_bound(x + 1, x + n + 1, y) - x;
			ll l = p, rr = p, stl = p, ff = 1, k = 0;
			r -= (x[p] - y);
			while (k < 2 && r >= 0 && rr <= n && l >= 1 && 1 <= stl && stl <= n) {
				if (b < a[stl]) { 
					if (ff == 1) {
						rr--, r -= llabs(x[rr + 1] - x[l - 1]), stl = l - 1, k++;
					}else {
						l++, r -= llabs(x[rr + 1] - x[l - 1]), stl = rr + 1, k++;
					}
					ff *= -1;
				}else {
					b += a[stl], stl += ff, r -= llabs(x[stl] - x[stl - ff]), k = 0;	
				}
				if (stl < l) l = stl;
				else rr = stl;
			}
		}
		write(b);
		putchar(' ');
	}
	putchar('\n');
	return;
} 
struct tree {
	ll l, r, mx;
}tr[N << 2];
void build(ll l, ll r, ll o) {
	tr[o].l = l, tr[o].r = r;
	if (l == r) {
		tr[o].mx = vis[l];
		return;
	}
	ll mid = (l +r ) / 2;
	build (l, mid, ls);
	build(mid + 1, r, rs);
	tr[o].mx = max(tr[ls].mx, tr[rs].mx);
	return;
}
ll query(ll o, ll v) {
	if (tr[o].mx <= v) return n + 1;
	if (tr[o].l == tr[o].r) return tr[o].l;
	if (tr[ls].mx > v) return query(ls, v);
	else return query(rs, v);
}
void solveC() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {cin >> a[i]; s[i] = s[i - 1] + a[i]; vis[i] = a[i] - s[i - 1];}
	for (int i = 1; i <= n; i++) cin >> x[i];
	build (1, n, 1);
	for (int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;
		ll j = query(1, b);
		if (x[j - 1] - y <= r) b = b + s[j - 1];
		else {
			ll p = upper_bound(x + 1, x + n + 1, y + r) - x;
			p--;
			b = b + s[p];
		}
		write(b);
		putchar(' ');
	}
	putchar('\n');
	return;
}
void solveD() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {cin >> a[i]; s[i] = s[i - 1] + a[i];}
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;
		if (y < x[n]) {
			ll p = upper_bound(x + 1, x + n + 1, y) - x;
			ll l = p, rr = p, stl = p, ff = 1, k = 0;
			r -= (x[p] - y);
			while (k < 2 && r >= 0 && rr <= n && l >= 1 && 1 <= stl && stl <= n) {
				if (b < a[stl]) { 
					if (ff == 1) {
						rr--, r -= llabs(x[rr + 1] - x[l - 1]), stl = l - 1, k++;
					}else {
						l++, r -= llabs(x[rr + 1] - x[l - 1]), stl = rr + 1, k++;
					}
					ff *= -1;
				}else {
					b += a[stl], stl += ff, r -= llabs(x[stl] - x[stl - ff]), k = 0;	
				}
				if (stl < l) l = stl;
				else rr = stl;
			}
		}
		write(b);
		putchar(' ');
	}
	putchar('\n');
	return;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	if (15 <= c && c <= 17) while (t--) solveC();
	else if (c == 18 || c == 19) while (t--) solveD();
	else while (t--) solveAB();
	return 0;
}
