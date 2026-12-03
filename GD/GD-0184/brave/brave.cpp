#include <bits/stdc++.h>
#define int long long
#define Blackdream1853 return
#define code 0
#define f(i,l,r) for (int i=(l);i<=(r);++i)
#define g(i,l,r) for (int i=(r);i>=(l);--i)
#define pb push_back
#define pii pair <int,int>
#define fi first
#define se second
#define pw(i) (1ll<<(i))
using namespace std;
const int N=6e5+11, INF=5e18+1;
int _, T, n, m, a[N], x[N];
int sum[N], suf[N], stl[N][21], str[N][21];
int binary_left(int l,int r,int val) {
	int res=l-1;
	while (l<=r) {
		int mid=(l+r)>>1;
		if (x[mid]<val) res=mid, l=mid+1;
		else r=mid-1;
	}
	return res;
}
int binary_right(int l,int r,int val) {
	int res=r+1;
	while (l<=r) {
		int mid=(l+r)>>1;
		if (x[mid]>val) res=mid, r=mid-1;
		else l=mid+1;
	}
	return res;
}
void solve() {
	cin >> n >> m;
	f(i,1,n) cin >> a[i];
	f(i,1,n) cin >> x[i];
	x[0]=-INF, x[n+1]=INF;
	sum[0]=suf[n+1]=0;
	f(i,1,n) sum[i]=sum[i-1]+a[i], stl[i][0]=a[i]-sum[i-1];
	g(i,1,n) suf[i]=suf[i+1]+a[i], str[i][0]=a[i]-suf[i+1];
	stl[0][0]=str[0][0]=stl[n+1][0]=str[n+1][0]=INF;
	f(i,1,20) {
		f(j,0,n+1) {
			stl[j][i]=stl[j][i-1];
			if (j+pw(i-1)<=n+1) stl[j][i]=max(stl[j][i],stl[j+pw(i-1)][i-1]);
		}
		g(j,0,n+1) {
			str[j][i]=str[j][i-1];
			if (j-pw(i-1)>=0) str[j][i]=max(str[j][i],str[j-pw(i-1)][i-1]);
		}
	}
	f(__,1,m) {
		int b, y, t; cin >> b >> y >> t;
		int pos=lower_bound(x,x+n+2,y)-x;
		if (pos==n+1) {cout << b << " \n"[__==m]; continue;}
		int l=pos-1, r=pos, d=1, p=y, cnt=0;
		while (cnt<=2) {
			int nl=l, nr=r, pl=l, pr=r;
			if (~d) {
				g(i,0,20)
					if (stl[nr][i]+sum[r-1]<=b) nr+=pw(i);
				if (x[nr]-p>t) {
					int newpos=binary_right(1,n,p+t);
					if (newpos>r) b+=sum[newpos-1]-sum[r-1];
					break;
				}
				b+=sum[nr-1]-sum[r-1], r=nr;
				t-=x[nr]-p, p=x[nr], d*=-1;
			} else {
				g(i,0,20)
					if (str[nl][i]+suf[l+1]<=b) nl-=pw(i);
				if (p-x[nl]>t) {
					int newpos=binary_left(1,n,p-t);
					if (newpos<l) b+=sum[l]-sum[newpos];
					break;
				}
				b+=sum[l]-sum[nl], l=nl;
				t-=p-x[nl], p=x[nl], d*=-1;
			}
			if (nl==pl&&nr==pr) cnt++;
			else cnt=0;
		}
		cout << b << " \n"[__==m];
	}
}
signed main(void) {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> _ >> T; while (T--) solve();
	Blackdream1853 code;
}
