#include <bits/stdc++.h>
using namespace std;

#define ls u << 1
#define rs u << 1 | 1
#define gm int mid = l + r >> 1
using ll = long long;
const int N = 5e5 + 5;
int n, q;
ll a[N], x[N];
ll sum[N << 2], ln[N << 2], rn[N << 2], s[N];
int ans;

void up(int u) {
	sum[u] = sum[ls] + sum[rs];
	ln[u] = max(ln[ls], ln[rs] - sum[ls]);
	rn[u] = max(rn[rs], rn[ls] - sum[rs]);
}

void bd(int u, int l, int r) {
	if(l == r) {
		sum[u] = ln[u] = rn[u] = a[l];
		return ;
	}
	gm;
	bd(ls, l, mid);
	bd(rs, mid + 1, r);
	up(u);
}

void zy(int u, int l, int r, int x, ll &y) {
	if(l >= x) {
		if(y >= ln[u]) {
			ans = r + 1;
			y += sum[u];
		}else{
			if(l == r)return ;
			gm;
			if(y >= ln[ls]) {
				y += sum[ls];
				ans = mid + 1;
				zy(rs, mid + 1, r, x, y);
			}else{
				zy(ls, l, mid, x, y);
			}
		}
		return ;
	}
	gm;
	if(x <= mid) {
		zy(ls, l, mid, x, y);
		if(ans == mid + 1)zy(rs, mid + 1, r, x, y);
	}else{
		zy(rs, mid + 1, r, x, y);
	}
}

void yz(int u, int l, int r, int x, ll &y) {
	if(r <= x) {
		if(y >= rn[u]) {
			ans = l - 1;
			y += sum[u];
		}else{
			if(l == r)return ;
			gm;
			if(y >= rn[rs]) {
				y += sum[rs];
				ans = mid;
				yz(ls, l, mid, x, y);
			}else{
				yz(rs, mid + 1, r, x, y);
			}
		}
		return ;
	}
	gm;
	if(x > mid) {
		yz(rs, mid + 1, r, x, y);
		if(ans == mid)yz(ls, l, mid, x, y);
	}else{
		yz(ls, l, mid, x, y);
	}
}

int ql = 11571341, qr = 0;

ll qry(int x, int y) {
	if(y < x)return 0;
	return s[y] - s[x - 1];
}

ll fd(ll p) {
	return p > x[n] ? n + 1 : upper_bound(x + 1, x + n + 1, p) - x;
}

ll fd2(ll p) {
	return p > x[n] ? n + 1 : lower_bound(x + 1, x + n + 1, p) - x;
}

ll slv(ll b, ll y, ll r) {
	int pl = fd(y);
	int lpl = pl - 1, rpl = pl;
	while(r > 0) {
		ll last_b = b;
		ans = rpl;
		zy(1, 1, n, rpl, b);
		int cpl = fd(y + r);
//		cout << "ans : " << ans << '\n';
		if(ans > cpl) {
			if(rpl == cpl)return last_b;
			return last_b + qry(rpl, cpl - 1);
		}else if(ans == n + 1) {
			return b;
		}else{
			r -= x[ans] - y;
			y = x[ans];
			rpl = ans;
			if(r <= 0)return b;
		}
		ll mid_b = b;
		ans = lpl;
		if(lpl < 1)return b;
		yz(1, 1, n, lpl, b);
		int cgl = fd2(y - r);
		if(ans < cgl || ans == 0) {
			if(cgl > lpl) return mid_b;
			return qry(cgl, lpl) + mid_b;
		}else{
			r -= y - x[ans];
			y = x[ans];
			lpl = ans;
			if(r <= 0)return b;
		}
		if(b == last_b)return b;
	}
}

void work() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i) {
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) {
		scanf("%lld", &x[i]);
	}
	bd(1, 1, n);
	for (int i = 1; i <= q; ++i) {
		ll b, y, r;
		scanf("%lld%lld%lld", &b, &y, &r);
		printf("%lld%c", slv(b, y, r), (i == q ? '\n' : ' '));
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T;
	scanf("%d%d", &T, &T);
	while(T--)work();
	return 0;
}