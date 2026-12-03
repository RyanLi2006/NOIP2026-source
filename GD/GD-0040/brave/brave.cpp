#include <bits/stdc++.h>
using namespace std;
#define int long long

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
#define vsz(x) (int)x.size()
#define vall(x) x.begin(),x.end()
#define ll long long
#define ull unsigned long long

bool MemoryST;

const int N=5e5+10;
const int M=40;
const int inf=1e16+10;

int Mx=0;
int n,q,a[N],x[N];
int pr[M][N],sf[M][N],s[N];

void sol(int &l, int &r, int p, int t, int ps, int ty) {
	int val=s[r]-s[l-1]+p;
	if(val<a[r+1]&&val<a[l-1]) return ;
	int L,R;
//	cout<<l<<" "<<r<<" "<<p<<" "<<t<<" "<<ps<<" "<<ty<<"\n";
	if(ty==1) {
		if(r==n) return ; 
		if(val>Mx||r==n) {
			R=n+1;
		} else R=sf[__lg(val)][r+1];
//		cout<<R<<"\n";
		if(x[R]-ps>t) {
			R=upper_bound(x+1,x+n+1,ps+t)-x-1;
			r=max(r,R);
			return ;
		} else {
//			cout<<s[R-1]-s[l-1]+p<<"\n";
			if(s[R-1]-s[l-1]+p>=a[R]) {
				r=R,sol(l,r,p,t-(x[R]-ps),x[R],1);
			} else
				r=R-1,sol(l,r,p,t-(x[R]-ps),x[R],0);
		}
	} else {
		if(l==1) return ;
		if(val>Mx||l==1) {
			L=0;
		} else L=pr[__lg(val)][l-1];
		if(ps-x[L]>t) {
			L=lower_bound(x+1,x+n+1,ps-t)-x;
			l=min(l,L);
			return ;
		} else {
			if(s[r]-s[L]+p>=a[L]) {
				l=L,sol(l,r,p,t-(ps-x[L]),x[L],0);
			} else
				l=L+1,sol(l,r,p,t-(ps-x[L]),x[L],1);
		}
	}
}

void Mainsolve() {
	cin>>n>>q;
	rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
	rep(i,1,n) cin>>x[i];
	Mx=0;
	rep(i,1,n) Mx=max(Mx,a[i]);
	x[0]=-inf;
	x[n+1]=inf;
	a[0]=inf;
	a[n+1]=inf;
	rep(p,0,30) {
		rep(i,1,n) {
			pr[p][i]=pr[p][i-1];
			if(a[i]>=(1ll<<p)) pr[p][i]=i; 
		}
		sf[p][n+1]=n+1;
		per(i,n,1) {
			sf[p][i]=sf[p][i+1];
			if(a[i]>=(1ll<<p)) sf[p][i]=i;
		}
	}
	while(q--) {
		int p,ps,t;cin>>p>>ps>>t;
		int l=lower_bound(x+1,x+n+1,ps)-x,r=l-1;
		sol(l,r,p,t,ps,1);
//		cout<<l<<" "<<r<<"\n";
		cout<<p+s[r]-s[l-1]<<" ";
	}
	cout<<"\n";
}

bool MemoryED;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	cerr<<fixed<<setprecision(6)<<(&MemoryST-&MemoryED)/1024.0/1024.0<<"MB\n";

	int T=1; cin>>T>>T;
	while(T--) Mainsolve();

	cerr<<"\n"<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";
	return 0;
}

