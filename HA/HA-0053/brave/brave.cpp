#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10,M=20;
ll a[N],x[N],s[N],n,q,ans[N],lg[N];
ll f[N][M];
struct GG {
	ll id,val,tim;
};
vector<GG>vec[N];
ll query(ll l,ll r) {
	ll k=lg[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
ll solve(ll u,ll p,ll rem) {
	if(rem<0) return p;
	bool rev=1;
	ll l=u,r=u;
	if(p<a[u]) {
		if(u==1) return p;
		if(rem<x[u]-x[u-1]) return p;
		rem-=x[u]-x[u-1];
		if(p<a[u-1]) return p;
		p+=a[u-1];
		l=u-1,r=u-1;
		rev=0;
	} else p+=a[u];
	bool flag=1;
	while(flag) {
		flag=0;
		if(rev) {
			if(rem<abs(x[r]-x[l])) return p;
			rem-=x[r]-x[l];
			bool flag1=1;
			while(flag1) {
				flag1=0;
				ll l0=r,r0=n;
				while(l0<r0) {
					ll mid=(l0+r0+1)>>1;
					if(query(r,mid)<=p) l0=mid;
					else r0=mid-1;
				}
				if(r0!=r) flag=flag1=1;
				if(rem<x[r0]-x[r]) {
					ll t=upper_bound(x+1,x+1+n,x[r]+rem)-x-1;
					p+=s[t]-s[r];
					return p;
				}
				p+=s[r0]-s[r];
				rem-=x[r0]-x[r];
				if(r0==n) return p;
				r=r0;
			}
			if(rem<abs(x[r]-x[l])) return p;
			rem-=x[r]-x[l];
		}
		bool flag1=1;
		while(flag1) {
			flag1=0;
			ll l0=1,r0=l;
			while(l0<r0) {
				ll mid=(l0+r0)>>1;
				if(query(mid,l)<=p) r0=mid;
				else l0=mid+1;
			}
			if(r0!=l) flag=flag1=1;
			if(rem<x[l]-x[r0]) {
				ll t=lower_bound(x+1,x+1+n,x[l]-rem)-x;
				p+=s[l-1]-s[t-1];
				return p;
			}
			p+=s[l-1]-s[r0-1];
			rem-=x[l]-x[r0];
			if(l==1) return p;
			l=r0;
		}
		rev=1;
	}
	return p;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll C,T;
	cin>>C>>T;
	while(T--) {
		cin>>n>>q;
		s[0]=0;
		lg[0]=-1;
		for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
		for(ll i=1; i<=n; i++) cin>>a[i],f[i][0]=a[i],s[i]=s[i-1]+a[i];
		for(ll i=1; i<=n; i++) cin>>x[i];
		for(ll j=1; j<M; j++) {
			for(ll i=1; i+(1<<j)-1<=n; i++) {
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			}
		}
		for(ll i=1,b,y,r; i<=q; i++) {
			cin>>b>>y>>r;
			ll it=lower_bound(x+1,x+1+n,y)-x;
			if(it>n) {
				ans[i]=b;
				continue;
			}
			vec[it].push_back({i,b,r-(x[it]-y)});
		}
		for(ll i=1; i<=n; i++) {
			for(auto t:vec[i]) {
//				cout<<t.id<<" "<<i<<" "<<t.val<<" "<<t.tim<<"\n";
				ans[t.id]=solve(i,t.val,t.tim);
			}
		}
		for(ll i=1; i<=n; i++) {
			vec[i].clear();
		}
		for(ll i=1; i<=q; i++) {
			cout<<ans[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}



