#include<bits/stdc++.h>
char buf[1000010], obuf[1000010], *p1, *p2, *p3=obuf;
#define gc (p1==p2&&(p2=(p1=buf)+fread(buf, 1, 1000000, stdin), p1==p2) ? EOF : *p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf, 1, 1000000, stdout), *p3++=(x))
#define LF pc('\n')
#define SP pc(' ')
#define ll long long
#define ui int
#define N 500003
#define INF 0x3f3f3f3f
#define tT template<typename T>
#define tA template<typename T, typename... Ts>
#define tr tree[rt]
#define L rt<<1, l, mid
#define R rt<<1|1, mid+1, r
#define trl tree[rt<<1]
#define trr tree[rt<<1|1]
#define RT const ui rt, const ui l, const ui r
using namespace std;
namespace M_K_W_ {
	tT inline void read(T& x) {
		x=0; char ch=gc; bool f=0; while(ch<'0'||ch>'9') { if(ch=='-') f=1; ch=gc; }
		while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48), ch=gc; if(f) x=-x;
	}
	tA inline void read(T& x, Ts&... args) { read(x); read(args...); }
	tT inline void write(T x) {
		if(x==0) return pc('0'), void(); if(x<0) pc('-'), x=-x;
		static ui a[40]; ui t=0; while(x) a[++t]=x%10, x/=10; while(t) pc(a[t--]|48);
	}
	tT inline T max(const T a, const T b) { return a>b ? a : b; }
	tT inline T min(const T a, const T b) { return a<b ? a : b; }
	ui n, m, b[N];
	ll a[N], sum[N], tree[N<<2];
	inline void build(RT) {
		if(l==r) return tr=a[l], void();
		const ui mid=l+r>>1;
		build(L), build(R), tr=max(trl, trr);
	}
	inline ui qryl(RT, const ui x, const ll v) {
		if(r<x) return 0;
		if(l==r) return tr<=v ? r : 0;
		const ui mid=l+r>>1;
		if(l<x) {
			ui ans=0;
			if(mid>=x) {
				ans=qryl(L, x, v);
				if(ans==mid)
					return max(ans, qryl(R, x, v));
				return ans;
			} else return qryl(R, x, v);
		} else {
			if(tr<=v) return r;
			if(trl<=v) return max(mid, qryl(R, x, v));
			return qryl(L, x, v);
		}
	}
	inline ui qryr(RT, const ui x, const ll v) {
		if(l>x) return INF;
		if(l==r) return tr<=v ? l : INF;
		const ui mid=l+r>>1;
		if(r>x) {
			ui ans=0;
			if(mid<x) {
				ans=qryr(R, x, v);
				if(ans==mid+1)
					return min(ans, qryr(L, x, v));
				return ans;
			} else return qryr(L, x, v);
		} else {
			if(tr<=v) return l;
			if(trr<=v) return min(mid+1, qryr(L, x, v));
			return qryr(R, x, v);
		}
	}
	inline void solve() {
		read(n, m);
		for(ui i=1; i<=n; ++i) read(a[i]), sum[i]=sum[i-1]+a[i];
		for(ui i=1; i<=n; ++i) read(b[i]);
		build(1, 1, n);
		while(m--) {
			ui y, die=0;
			ll x, z;
			read(x, y, z);
			bool fx=1;
			ui l=upper_bound(b+1, b+1+n, y)-b, r=l-1;
			while(die<3) {
				if(fx==1) {
					if(r==n) break;
					const ui t=qryl(1, 1, n, r+1, x);
					if(t) {
						if(t==n) {
							if(b[t]>z+y) {
								const ui wz=upper_bound(b+1, b+1+n, y+z)-b-1;
								if(wz>r) x+=sum[wz]-sum[r];
								break;
							} x+=sum[t]-sum[r];
							break;
						} die=0;
						if(b[t+1]>z+y) {
							const ui wz=upper_bound(b+1, b+1+n, y+z)-b-1;
							if(wz>r) x+=sum[min(wz, t)]-sum[r];
							break;
						} x+=sum[t]-sum[r], z-=b[t+1]-y, y=b[(r=t)+1];
						if(!z) {
							if(x>=a[t+1]) x+=a[t+1];
							break;
						}
					} else {
						if(b[r+1]>=z+y) break;
						++die, fx^=1, z-=b[r+1]-y, y=b[r+1];
					}
				} else {
					if(l==1) break;
					const ui t=qryr(1, 1, n, l-1, x);
					if(t<INF) {
						if(t==1) {
							if(y>b[t]+z) {
								const ui wz=lower_bound(b+1, b+1+n, y-z)-b;
								if(wz<l) x+=sum[l-1]-sum[wz-1];
								break;
							} x+=sum[l-1];
							break;
						} die=0;
						if(y>b[t-1]+z) {
							const ui wz=lower_bound(b+1, b+1+n, y-z)-b;
							if(wz<l) x+=sum[l-1]-sum[max(wz-1, t-1)];
							break;
						} x+=sum[l-1]-sum[t-1], z-=y-b[t-1], y=b[(l=t)-1];
						if(!z) {
							if(x>=a[t-1]) x+=a[t-1];
							break;
						}
					} else {
						if(y>=b[l-1]+z) break;
						++die, fx^=1, z-=y-b[l-1], y=b[l-1];
					}
				}
			} write(x);
			if(m) SP;
		} LF;
	}
	inline void main() {
		ui gunmu, T;
		read(gunmu, T);
		while(T--)
			solve();
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	M_K_W_ :: main();
	fwrite(obuf, 1, p3-obuf, stdout);
	return 0;
}
