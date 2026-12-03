#include <bits/stdc++.h>
#define fo(i,l,r) for(int i(l); i<=(r); ++i)
#define fu(i,l,r) for(int i(l); i<(r); ++i)
#define fd(i,l,r) for(int i(l); i>=(r); --i)
#define pb push_back
#define il inline
#define sz(x) (int((x).size()))
#define File "brave"
using ll=long long;
using namespace std;
const int N=5e5+5;
const ll inf=1ll<<60;
int tid,n,q,p[N];
ll a[N],s[N];
ll f[20][N],g[20][N];
ll solve(int l,int r,int t,ll cur,ll rem) {
	while(1) {
		if(rem<0||(t?r>n:l<1)||cur<min(a[l],a[r])) break;
		if(a[t?r:l]<=cur) {
			if(t) {
				fd(j,19,0) if(r+(1<<j)-1<=n&&rem>=p[r+(1<<j)-1]-p[r]&&f[j][r]<=cur-s[r-1]) {
					cur+=s[r+(1<<j)-1]-s[r-1];
					rem-=p[r+(1<<j)]-p[r];
					r+=1<<j;
				}
			} else {
				fd(j,19,0) if(l-(1<<j)+1>=1&&rem>=p[l]-p[l-(1<<j)+1]&&g[j][l-(1<<j)+1]<=cur+s[l]) {
					cur+=s[l]-s[l-(1<<j)];
					rem-=p[l]-p[l-(1<<j)];
					l-=1<<j;
				}
			}
			continue;
		}
		rem-=(p[r]-p[l]);
		t^=1;
	}
	return cur;
}
void solve() {
	cin>>n>>q;
	fo(i,1,n) cin>>a[i];
	fo(i,1,n) cin>>p[i];
	s[0]=0;
	fo(i,1,n) s[i]=s[i-1]+a[i];
	fo(i,1,n) f[0][i]=a[i]-s[i-1];
	fu(j,1,20) fo(i,1,n-(1<<j)+1) f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
	fo(i,1,n) g[0][i]=a[i]+s[i];
	fu(j,1,20) fo(i,1,n-(1<<j)+1) g[j][i]=max(g[j-1][i],g[j-1][i+(1<<j-1)]);
	p[0]=p[1]-1,p[n+1]=p[n]+1;
	a[0]=a[n+1]=inf;
	fo(tt,1,q) {
		int b,y;
		ll r;
		cin>>b>>y>>r;
		int pos=upper_bound(p+1,p+n+1,y)-p;
		cout<<solve(pos-1,pos,1,b,r-(p[pos]-y))<<" \n"[tt==q];
	}
}
void clear() {

}
int main() {
	freopen(File".in","r",stdin);
	freopen(File".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int Tc;
	cin>>tid>>Tc;
	while(Tc--) solve(),clear();
	return 0;
}