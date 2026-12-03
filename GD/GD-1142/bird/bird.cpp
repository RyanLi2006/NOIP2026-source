#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll= long long;
using ull= unsigned long long;
const int N=20,H=N<<2,mod=1000000007;
int n,p,ans,a[N];
unordered_set<ull> vis;
inline ll pw(ll x,ll y) {
	ll ret=1;
	for(x%=mod;y;y>>=1,x=x*x%mod)
		if(y&1) ret=ret*x%mod;
	return ret;
}
inline void dfs() {
	int t[N];
	ull ha=0;
	int su=0;
	for(int i=1;i<=n;i++) t[i]=a[i],su+=a[i],ha=ha*(n+1)+a[i];
	if(vis.count(ha)) return;
	vis.insert(ha);
	ans=(ans+pw(p,su))%mod;
	for(int l=1;l<=n;l++)
		for(int x=l;x<=n;x++)
			for(int r=x;r<=n;r++) {
				for(int i=l;i<=r;i++) a[i]=x;
				dfs();
				for(int i=l;i<=r;i++) a[i]=t[i];
			}
}
inline void mian() {
	cin>>n>>p; ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	vis.clear();
	dfs();
	cout<<ans<<'\n';
}
inline void dfs3() {
	int t[N];
	ull ha=0;
	int su=0;
	for(int i=1;i<=n;i++) t[i]=a[i],su+=a[i],ha=ha*(n+1)+a[i];
	for(int i=1;i<=n;i++)
		for(int j=i+1;j<=n;j++)
			if(a[j]<=i)
				assert(a[i]<max(j,a[j]));
	if(vis.count(ha)) return;
	vis.insert(ha);
	ans=(ans+pw(p,su))%mod;
	for(int l=1;l<=n;l++)
		for(int x=l;x<=n;x++)
			for(int r=x;r<=n;r++) {
				for(int i=l;i<=r;i++) a[i]=x;
				dfs3();
				for(int i=l;i<=r;i++) a[i]=t[i];
			}
}
inline void niam() {
	cin>>n>>p; ans=0;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]=i;
	vis.clear();
	dfs3();
	cout<<ans<<'\n';
}
int main() {
	cin.tie(nullptr)->sync_with_stdio(false),cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,TwT=1;
	cin>>c>>TwT;
//	if(c==3) {
//		while(TwT--) niam();
//		return 0;
//	}
	while(TwT--) mian();
	return 0;
}

