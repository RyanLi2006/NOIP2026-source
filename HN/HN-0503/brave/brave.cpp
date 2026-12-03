#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct sgt {
	int mx[2000010];
	ll sm[2000010];
	int tg[2000010];
	void init(int n) {
		memset(mx,0,sizeof(int) * (4 * n + 5));
		memset(sm,0,sizeof(ll) * (4 * n + 5));
		memset(tg,-1,sizeof(int) * (4 * n + 5));
	}
	void pushdown(int u,int l,int r) {
		if(tg[u] != -1) {
			mx[u << 1] = mx[u << 1 | 1] = tg[u];
			int mid = (l + r) / 2;
			sm[u << 1] = 1ll * (mid - l + 1) * tg[u];
			sm[u << 1 | 1] = 1ll * (r - mid + 1) * tg[u];
			tg[u << 1] = tg[u << 1 | 1] = tg[u];
			tg[u] = -1;
		}
	}
	void pushup(int u) {
		sm[u] = sm[u << 1] + sm[u << 1 | 1];
		mx[u] = max(mx[u << 1],mx[u << 1 | 1]);
	}
	void upd(int u,int p,int q,int l,int r,int x) {
		if(l > r) return;
		if(l <= p && q <= r) {
			mx[u] = x;
			sm[u] = (q - p + 1) * x;
			tg[u] = x;
			return;
		}
		int mid = (p + q) / 2;
		pushdown(u,p,q);
		if(l <= mid) upd(u << 1,p,mid,l,r,x);
		if(mid < r) upd(u << 1 | 1,mid + 1,q,l,r,x);
		pushup(u);
	}
	int qry1(int u,int p,int q,int l,int r,int x) {
		if(l > r) return -1;
		if(mx[u] <= x) return -1;
		if(p == q) return p;
		int mid = (p + q) / 2;
		pushdown(u,p,q);
		if(l <= mid) {
			int ans = qry1(u << 1,p,mid,l,r,x);
			if(ans != -1) return ans;
		}
		if(mid < r) {
			int ans = qry1(u << 1 | 1,mid + 1,q,l,r,x);
			if(ans != -1) return ans;
		}
		return -1;
	}
	int qry2(int u,int p,int q,int l,int r,int x) {
		if(l > r) return -1;
		if(mx[u] <= x) return -1;
		if(p == q) return p;
		int mid = (p + q) / 2;
		pushdown(u,p,q);
		if(mid < r) {
			int ans = qry2(u << 1 | 1,mid + 1,q,l,r,x);
			if(ans != -1) return ans;
		}
		if(l <= mid) {
			int ans = qry2(u << 1,p,mid,l,r,x);
			if(ans != -1) return ans;
		}
		return -1;
	}
	ll qry3(int u,int p,int q,int l,int r) {
		if(l > r) return 0;
		if(l <= p && q <= r) {
			return sm[u];
		}
		int mid = (p + q) / 2;
		ll ans = 0;
		pushdown(u,p,q);
		if(l <= mid) ans += qry3(u << 1,p,mid,l,r);
		if(mid < r) ans += qry3(u << 1 | 1,mid + 1,q,l,r);
		return ans;
	}
} sgt1,sgt2;
int a[500005],x[500005],b[500005];
ll sma[500005],sfb[500005];
void solve() {
	int n,q;
	sgt1.init(n);
	sgt2.init(n);
	cin >> n >> q;
	for(int i = 1;i <= n;++i) cin >> a[i],b[i] = a[i];
	for(int i = 1;i <= n;++i) cin >> x[i];
	sfb[n + 1] = 0;
	for(int i = 1;i <= n;++i) sma[i] = sma[i - 1] + a[i];
	for(int i = n;i >= 1;--i) sfb[i] = sfb[i + 1] + a[i];
	for(int i = 1;i <= n;++i) sgt1.upd(1,1,n,i,i,a[i] - sma[i - 1]);
	for(int i = 1;i <= n;++i) sgt2.upd(1,1,n,i,i,a[i] - sfb[i + 1]);
	x[n + 1] = 0x3f3f3f3f;
	while(q--) {
		ll b,y,r;
		cin >> b >> y >> r;
		int xx = lower_bound(x + 1,x + n + 2,y) - x;
		b -= sma[xx - 1];
		if(xx == n + 1) {
			cout << b + sma[xx - 1] << " ";
			continue;
		}
		r -= x[xx] - y;
		if(r < 0) {
			cout << b + sma[xx - 1] << " ";
			continue;
		}
		int rr = sgt1.qry1(1,1,n,xx,n,b);
		if(rr == -1 || r < x[rr] - x[xx]) {
			rr = upper_bound(x + 1,x + n + 2,x[xx] + r) - x - 1;
			cout << b + sma[xx - 1] + sma[rr] - sma[xx - 1] << " ";
			continue;
		}
		r -= x[rr] - x[xx];
		--rr;
		b += sma[xx - 1] + sma[rr] - sma[xx - 1];
		b -= sfb[rr + 1];
		int ll = sgt2.qry2(1,1,n,1,xx - 1,b);
		if(ll == -1 || r < x[rr] - x[ll]) {
			ll = lower_bound(x + 1,x + n + 2,x[rr + 1] - r) - x;
			cout << b + sfb[rr + 1] + sma[xx - 1] - sma[ll - 1] << " ";
			continue;
		}
		++ll;
		cout << b + sfb[rr + 1] + sma[rr] - sma[ll - 1] << " ";
	}
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdin);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin >> c >> t;
	while(t--) {
		solve();
		cout << "\n";
	}
}