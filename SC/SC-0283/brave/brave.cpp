#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 600005, inf = 1e18;
ll c, t;
ll n, q;
ll a[N], pos[N], sum_a[N], pos_2[N];
ll xx[N], yy[N], zz[N], p[N * 3], tree[N], tot = 0, ans_c[N];
inline void read(ll &x) {
	x = 0;
	char ch = getchar();
	bool flag = 0;
	while (!isdigit(ch)) {
		if (ch == '-') flag = 1;
		ch = getchar();
	}
	while (isdigit(ch)) x = (x << 1) + (x << 3) + ch - '0', ch = getchar();
	if (flag) x = -x;
}
void add(ll x, ll y) {
	for (; x <= tot; x += x & -x) tree[x] = max(tree[x], y);
}
ll query(ll x) {
	ll sum = -inf;
	for (; x; x -= x & -x) sum = max(sum, tree[x]);
	return sum;
}
struct node {
	ll z;
	ll a;
	ll a_now;
	ll op;
	bool operator < (const node &y) const {
		if (z != y.z) return z < y.z;
		if (a != y.a) return a < y.a;
		return op < y.op;
	}
} f[N * 3];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(c), read(t);
	while (t--) {
		read(n), read(q);
		a[0] = inf;
		sum_a[0] = 0;
		for (ll i = 1; i <= n; i++) read(a[i]), sum_a[i] = sum_a[i - 1] + a[i];
		pos[0] = -inf;
		for (ll i = 1; i <= n; i++) read(pos[i]);
		for (ll i = 1; i <= n; i++) pos_2[i] = -pos[n - i + 1];
		if (n <= 2000 && q <= 2000) {
			ll x, y, z;
			for (ll i = 1; i <= q; i++) {
				read(x), read(y), read(z);
				ll u = upper_bound(pos + 1, pos + n + 1, y) - pos;
				z -= pos[u] - y;
				ll l = u - 1, r = u, fx = 2, ans = x;
				while (l >= 0 && r <= n && z >= 0) {
					if (fx == 2) {
						if (ans >= a[r]) {
							ans += a[r];
							r++;
							z -= pos[r] - pos[r - 1];
						}
						else {
							if (ans < a[l]) break;
							z -= pos[r] - pos[l];
							fx = 1;
						}
					}
					else {
						if (ans >= a[l]) {
							ans += a[l];
							l--;
							z -= pos[l + 1] - pos[l];
						}
						else {
							if (ans < a[r]) break;
							z -= pos[r] - pos[l];
							fx = 2;
						}
					}
				}
				printf("%lld ", ans);
			}
			printf("\n");
		}
		else if (c <= 12) {
			ll x, y, z;
			for (ll i = 1; i <= q; i++) {
				read(x), read(y), read(z);
				ll u = upper_bound(pos + 1, pos + n + 1, y) - pos;
				z -= pos[u] - y;
				ll l = u - 1, r = u, fx = 2, ans = x;
				while (l >= 0 && r <= n && z >= 0) {
					if (fx == 2) {
						if (ans >= a[r]) {
							ans += a[r];
							r++;
							z -= pos[r] - pos[r - 1];
							if (ans >= 30) {
								ll temp = lower_bound(pos + r, pos + n + 1, pos[r] + z) - pos;
								if (temp > n) temp = n;
								if (z >= 0) ans += sum_a[pos[temp] <= pos[r] + z ? temp : temp - 1] - sum_a[r - 1];
								break;
							}
						}
						else {
							if (ans < a[l]) break;
							z -= pos[r] - pos[l];
							fx = 1;
						}
					}
					else {
						if (ans >= a[l]) {
							ans += a[l];
							l--;
							z -= pos[l + 1] - pos[l];
							if (ans >= 30) {
								ll temp = lower_bound(pos_2 + n - l + 1, pos_2 + n + 1, -pos[l] + z) - pos_2;
								temp = n - temp + 1;
								if (temp < 1) temp = 1;
								if (z >= 0) ans += sum_a[l] - sum_a[pos[temp] >= pos[l] - z ? temp - 1 : temp];
								break;
							}
						}
						else {
							if (ans < a[r]) break;
							z -= pos[r] - pos[l];
							fx = 2;
						}
					}
				}
				printf("%lld ", ans);
			}
			printf("\n");
		}
		else if (c >= 15 && c <= 17) {
			ll tot_f = 0;
			for (ll i = 1; i <= q; i++) {
				read(xx[i]), read(yy[i]), read(zz[i]);
				zz[i] -= pos[1] - yy[i];
				ans_c[i] = xx[i];
				if (zz[i] >= 0) {
					f[++tot_f] = {zz[i], xx[i], 0, i};
				}
			}
			ll temp_a = 0, temp_now = 0;
			for (ll i = 1; i <= n; i++) {
				if (temp_now <= a[i]) {
					temp_a += a[i] - temp_now;
					temp_now = a[i];
				}
				temp_now += a[i];
				f[++tot_f] = {pos[i] - pos[1], temp_a, sum_a[i], 0};
			}
			sort(f + 1, f + tot_f + 1);
			tot = 0;
			for (int i = 1; i <= tot_f; i++) p[++tot] = f[i].a;
			sort(p + 1, p + tot + 1);
			tot = unique(p + 1, p + tot + 1) - p - 1;
			for (int i = 0; i <= tot; i++) tree[i] = -inf;
			for (int i = 1; i <= tot_f; i++) {
				ll temp = lower_bound(p + 1, p + tot + 1, f[i].a) - p;
				if (!f[i].op) add(temp, f[i].a_now);
				else {
					ll temp_inf = query(temp);
					ans_c[f[i].op] += temp_inf == -inf ? 0 : temp_inf;
				}
			}
			for (int i = 1; i <= q; i++) printf("%lld ", ans_c[i]);
			printf("\n");
		}
	}
	return 0;
}