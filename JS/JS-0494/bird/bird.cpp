#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,LIM=7e18;
inline void add(int &i,int j){
	i+=j;
	if(i>=mod) i-=mod;
}
inline int addv(int i,int j){
	i+=j;
	if(i>=mod) i-=mod;
	return i;
}
int n,p,a[5005],pw[30000005],prepw[5005];
int f[5005],g[5005][2];
int h[5005];
void solve0(){
	h[0]=1;
	int ans=f[n];
	for(int i=1;i<=n;i++){
		h[i]=0;
		for(int j=1;j<=i;j++){
			if(a[i]<=i-j||a[i]>i){
				if(i==j||a[i-j]<i-j||a[i-j]>=i){
					h[i]+=h[i-j]*f[j-1]%mod*pw[(i-j)*(j-1)];
					if(h[i]>LIM) h[i]%=mod;
				}
			}
		}
		h[i]%=mod;
		(h[i]*=pw[a[i]])%=mod;
		if(a[i]<i){
			add(ans,h[i]*f[n-i]%mod*pw[(n-i)*i]%mod);
		}
	}
	cout<<ans<<"\n";
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=1; for(int i=1;i<=n*(n+1)/2;i++) pw[i]=pw[i-1]*p%mod;
	prepw[0]=1; for(int i=1;i<=n;i++) prepw[i]=addv(prepw[i-1],pw[i]);
	f[0]=1,g[0][0]=1;
	for(int i=1;i<=n;i++){
		f[i]=g[i][0]=g[i][1]=0;
		for(int j=0;j<i;j++){
			int nmul=f[j]*pw[(i-j-1)*j]%mod,tr;
			if(g[i-j-1][0]){
				tr=g[i-j-1][0]*nmul%mod;
				add(g[i][0],mod-tr*addv(prepw[i],mod-prepw[i-j-1])%mod);
				add(g[i][1],mod-tr);
			}
			if(g[i-j-1][1]){
				tr=g[i-j-1][1]*nmul%mod;
				add(g[i][0],mod-tr*addv(prepw[i-1],mod-prepw[i-j-1])%mod*addv(prepw[i],mod-prepw[i-j-1])%mod);
				add(g[i][1],mod-tr*addv(prepw[i-1],mod-prepw[i-j-1])%mod);
			}
			//an intervel length j + empty
		}
		// cout<<g[i][0]<<" "<<g[i][1]<<"  ";
		for(int j=0;j<i;j++){
			int nmul=f[j]*pw[(i-j)*j]%mod;
			//last seg
			add(f[i],g[i-j][0]*nmul%mod);
			if(g[i-j][1]) add(f[i],g[i-j][1]*nmul%mod*addv(prepw[i],mod-prepw[i-j])%mod);
		}
		f[i]=addv(mod,-f[i]);
		// cout<<f[i]<<"\n";
	}
	solve0();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T; cin>>c>>T; while(T--) solve();
	return 0;
}