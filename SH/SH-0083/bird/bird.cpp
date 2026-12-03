#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1000000007;
ll qpow(ll x,ll k) {
	ll ret=1,base=x;
	while(k) {
		if(k&1) {
			ret=ret*base%mod;
		}
		base=base*base%mod;
		k/=2;
	}
	return ret;
}
ll n,p,a[5009];
int b[5009],c[5009];
void solve() {
	cin>>n>>p;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	
}
ll g[25][309][25],f[25][309];
void solve3() {
	cin>>n>>p;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	memset(g,0,sizeof(g));
	g[0][0][0]=1;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n*n;j++) {
			for(int k=1;k<=n;k++) {
				for(int l=0;l<=k;l++) {
					g[i][j][k]=(g[i][j][k]+g[i-1][j-k][l])%(mod-1);
				}
			}
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=i*i;j++) {
			if(j-2*i+1>=0) {
				f[i][j]=(f[i][j]+f[i-1][j-2*i+1])%(mod-1);
			}
			f[i][j]=(f[i][j]+f[i-1][j-1])%(mod-1);
			for(int k=1;k<=i;k++) {
				f[i][j]=(g[i][j][k]+f[i][j])%(mod-1);
			}
		}
		if(i>1) f[i][i*i]=(f[i][i*i]-1+mod-1)%(mod-1);
		if(i>1) {
			f[i][i]=(f[i][i]-1+mod-1)%(mod-1);
		}
	}
	ll ans=0;
	for(int i=1;i<=n*n;i++) {
		//cout<<f[n][i]<<" ";
		ans=(ans+f[n][i]*qpow(p,i)%mod)%mod;
	}
	cout<<ans<<"\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c==3) {
		solve3();
		return 0;
	}
	while(T--) {
		solve3();
	}
	return 0;
}
//我知道我假了。写点什么吧，希望t2不被卡常，最后一次了。
//AFOed 
