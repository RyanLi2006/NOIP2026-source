#include<bits/stdc++.h>
#define ll long long
#define int long long
#define pii pair<int, int>
using namespace std;

const int N=5e5+10;
int T=1, c, n, q;
int x[N], a[N], lg[N];
ll sum[N], ma1[N][20], ma2[N][20];

inline ll ask1(int l, int r) {
//	ll ma=LONG_LONG_MIN;
//	for(int i=l; i<=r; i++) ma=max(ma, ma1[i][0]);
//	return ma;
	int k=lg[r-l+1];
	return ma1[l][k]>ma1[r-(1<<k)+1][k]?ma1[l][k]:ma1[r-(1<<k)+1][k];
}

inline ll ask2(int l, int r) {
//	ll ma=LONG_LONG_MIN;
//	for(int i=l; i<=r; i++) ma=max(ma, ma2[i][0]);
//	return ma;
	int k=lg[r-l+1];
//	cout<<l<<' '<<r<<' '<<k<<'\n';
	return ma2[l][k]>ma2[r-(1<<k)+1][k]?ma2[l][k]:ma2[r-(1<<k)+1][k];
}

inline int grit(int b, int y, int nowy, int rlim) {
	// a[p]>sum[p-1]-sum[y-1]+b
	// a[p]-sum[p-1]>b-sum[y-1]
	int l=y, r=n+1, mid;
	while(l+1<r) {
		mid=(l+r)/2;
		if(ask1(y+1, mid)<=b-sum[y]&&x[mid]-nowy<=rlim) l=mid;
		else r=mid;
	}
	return l;
}

inline int glef(int b, int y, int nowy, int rlim) {
	int l=0, r=y, mid;
	while(l+1<r) {
		mid=(l+r)/2;
		if(ask2(mid, y-1)<=sum[y-1]+b&&nowy-x[mid]<=rlim) r=mid;
		else l=mid;
	}
	return r;
}

void solve() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) lg[i]=log2(i);
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		ma1[i][0]=a[i]-sum[i-1];
		ma2[i][0]=a[i]+sum[i];
	}
	for(int i=1; i<=n; i++) cin>>x[i];
	for(int j=1; j<=19; j++) {
		for(int i=1; i+(1<<j-1)<=n; i++) {
			ma1[i][j]=max(ma1[i][j-1], ma1[i+(1<<j-1)][j-1]);
			ma2[i][j]=max(ma2[i][j-1], ma2[i+(1<<j-1)][j-1]);
		}
	}
//	cout<<ask2(1, 4)<<'\n';
	while(q--) {
		int y; ll r, b;
		cin>>b>>y>>r;
		int id=upper_bound(x+1, x+n+1, y)-x;
		int L=id, R=id-1;
		ll nowy=y;
//		cout<<L<<' '<<R<<'\n';
		bool flag=0;
		while(1) {
//			cout<<"::"<<ask1(R+1, n)<<'\n';
			if(ask1(R+1, n)<=b-sum[R]&&x[n]-nowy<=r) {b+=sum[n]-sum[R]; break;}
			if(R==n) break;
			int nep=grit(b, R, nowy, r);
			if(nep==R&&flag) break; flag=1;
			b+=sum[nep]-sum[R];
//			cout<<r<<' '<<nep<<'\n';
			R=nep;
			r-=x[R+1]-nowy;
			nowy=x[R+1];
			
//			cout<<ask2(1, L-1)<<' '<<sum[L-1]<<' '<<b<<'\n';
			if(ask2(1, L-1)<=sum[L-1]+b&&nowy-x[1]<=r) {b+=sum[L-1]; break;}
			if(L==1) break;
			nep=glef(b, L, nowy, r);
			if(nep==L) break;
			b+=sum[L-1]-sum[nep-1];
//			cout<<"::"<<r<<' '<<nep<<'\n';
			L=nep;
			r-=nowy-x[L-1];
			nowy=x[L-1];
		}
		cout<<b;
		if(q) cout<<' ';
//		cout<<'\n';
	}
	if(T) cout<<'\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}

