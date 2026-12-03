#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define p_b push_back
#define l_b lower_bound
#define u_b upper_bound

const int N = 5e5+5;

int c, t, n, q, z, yl, yr;
ll a[N], sa[N], x[N], sx[N], B, Y, R;

#define lp (p<<1)
#define rp ((p<<1)|1)
#define mid ((l+r)>>1)
struct xd 
{
	int l, r;
	ll f, g;
};
struct xdtree 
{
	xd ts[4*N];
	xd ig(xd x1, xd x2) 
	{
		ll f = max(x1.f, x2.f - (sa[x1.r] - sa[x1.l - 1]));
		ll g = max(x2.g, x1.g - (sa[x2.r] - sa[x2.l - 1]));
		int l = min(x1.l, x2.l), r = max(x1.r, x2.r);
		return {l, r, f, g};
	}
	void build(int l, int r, int p, ll t[]) 
	{
		if (l == r) { ts[p] = {l, r, t[l], t[l]}; }
		else {
			build(l, mid, lp, t);
			build(mid+1, r, rp, t);
			ts[p] = ig(ts[lp], ts[rp]);
		}
	}
	xd query(int u, int v, int p) 
	{
		int l = ts[p].l, r = ts[p].r;
		if (u <= l && r <= v) return ts[p];
		if (v <= mid) return query(u, v, lp);
		if (u > mid) return query(u, v, rp);
		return ig(query(u, v, lp), query(u, v, rp));
	}
	ll queryk(int u, int v, int p, int k) 
	{
		xd x = query(u, v, p);
		return k == 1 ? x.f : x.g;
	}
} xdt;

signed main() 
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		for (int i = 1; i <= n; ++i) sx[i] = sx[i-1] + x[i];
		for (int i = 1; i <= n; ++i) sa[i] = sa[i-1] + a[i];
		xdt.build(1, n, 1, a);
		while (q--) {
			cin >> B >> Y >> R;
			yr = l_b(x+1, x+n+1, Y) - x, yl = yr-1;
			if (Y >= x[n]) { printf("%lld ", B); continue; }
			if (yr <= n && B >= a[yr]) z = 1, R -= x[yr] - Y, Y = x[yr];
			else if (yl >= 1 && B >= a[yl]) z = 0, R -= (x[yr] - Y) + (x[yr]- x[yl]), Y = x[yl];
			else { printf("%lld ", B); continue; }
			while (R >= 0) {
				if (z) {
					int y2 = u_b(x+1, x+n+1, R+Y) - x - 1;
					int i = yr, j = y2;
					while (i <= j) {
						int md = (i+j)>>1;
						if (B < xdt.queryk(yr, md, 1, 1)) j = md - 1;
						else i = md + 1;
					}
					B += sa[j] - sa[yr-1], Y = x[yl], R -= (x[i] - x[yr]) + (x[i] - x[yl]), yr = i; 
				} else {
					int y2 = l_b(x+1, x+n+1, Y-R) - x;
					int i = y2, j = yl;
					while (i <= j) {
						int md = (i+j)>>1;
						if (B < xdt.queryk(md, yl, 1, 2)) i = md + 1;
						else j = md - 1;
					}
					B += sa[yl] - sa[i-1], Y = x[yr], R -= (x[yl] - x[j]) + (x[yr] - x[j]), yl = j;
				}
				if (B < a[yl] && B < a[yr]) break;
				if (yr > n || yl < 1) break;
				z ^= 1;
			}
			printf("%lld ", B);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

