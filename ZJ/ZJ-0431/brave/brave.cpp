#include <bits/stdc++.h>
#define File(x) (freopen(x".in", "r", stdin), freopen(x".out", "w", stdout))
#define N 1000006
#define W 20
#define ll long long
using namespace std;

struct st {
	ll ss[N][W];
	int log2t[N];
	void init(int n, ll* f) {
		for(int i=1,c=0 ; i<=n ; i++) log2t[i] = c += ((1<<(c+1))==i), ss[i][0] = f[i];
		for(int j=1 ; j<=log2t[n] ; j++) for(int i=1 ; i+(1<<j)-1<=n ; i++)
			ss[i][j] = max(ss[i][j-1], ss[i+(1<<(j-1))][j-1]);
	}
	ll query(int l, int r) {
		int t = log2t[r-l+1];
		return max(ss[l][t], ss[r-(1<<t)+1][t]);
	}
} st1, st2;

int n, q;
ll a[N], px[N];
ll s1[N], s2[N];
ll pa[N];
pair<ll,ll> ipt[N];
ll qans[N];

void atri() {
	pa[0] = 0;
	for(int i=1 ; i<=n ; i++) {
		pa[i] = pa[i-1] + a[i];
		s1[i] = a[i] - pa[i-1];
		s2[i] = a[i] + pa[i];
	}
	st1.init(n, s1), st2.init(n, s2);
	for(int t=1 ; t<=q ; t++) {
		ll b, y, r;
		cin >> b >> y >> r;
		int rp = (int)(lower_bound(px+1, px+1+n, y) - px), lp = rp-1;
		bool dir = 1;
		while(1) {
			bool fl = 0;
			if(r <= 0) {
				fl = 1;
			} else if(lp>=1 && rp<=n && a[lp] > b && a[rp] > b) {
				fl = 1;
			} else if(dir) {    // 从rp开始往右，套subC找到吃穿的最后一个
				if(rp > n) fl = 1;
				else {
					int bl = rp, br = n, p = rp-1;
					while(bl <= br) {
						int bm = (bl+br) >> 1;
						if(b >= st1.query(rp,bm) + pa[rp-1]) p = bm, bl = bm+1;
						else br = bm-1;
					}
					if(p == rp-1) {
						r -= px[rp] - y, y = px[rp], dir = 0;
					} else {
						if(px[p] - y > r)
							p = (int)(upper_bound(px+1, px+1+n, y+r) - px-1);
						b += max(pa[p] - pa[rp-1], 0ll), r -= px[p] - y, y = px[p];
						rp = p+1;
						if(rp <= n) r -= px[rp] - y, y = px[rp], dir = 0;
					}
				}
			} else {
				if(lp < 1) fl = 1;
				else {
					int bl = 1, br = lp, p = lp+1;
					while(bl <= br) {
						int bm = (bl+br) >> 1;
						if(b >= st2.query(bm,lp) - pa[lp]) p = bm, br = bm-1;
						else bl = bm+1;
					}
					if(p == lp+1) {
						r -= y - px[lp], y = px[lp], dir = 1;
					} else {
						if(y - px[p] > r)
							p = (int)(lower_bound(px+1, px+1+n, y-r) - px);
						b += max(pa[lp] - pa[p-1], 0ll), r -= y - px[p], y = px[p];
						lp = p-1;
						if(lp >= 1) r -= y - px[lp], y = px[lp], dir = 1;
					}
				}
			}
			if(fl) break;
		}
		qans[t] = b;
	}
}

int main() {
	File("brave"), ios::sync_with_stdio(0), cin.tie(0);
	int TC, T; cin >> TC >> T;
	while(T--) {
		cin >> n >> q;
		for(int i=1 ; i<=n ; i++) cin >> a[i];
		for(int i=1 ; i<=n ; i++) cin >> px[i];
		for(int i=1 ; i<=n ; i++) ipt[i] = {px[i], a[i]};
		sort(ipt+1, ipt+1+n);
		for(int i=1 ; i<=n ; i++) a[i] = ipt[i].second, px[i] = ipt[i].first;
		atri();
		for(int i=1 ; i<=q ; i++) printf("%lld%c", qans[i], " \n"[i==q]);
	}
	return 0;
}