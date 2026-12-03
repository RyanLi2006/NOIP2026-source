#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=22,mod=1e9+7; 
int n,p,a[N],f[N][N*N][N][N],g[N][N*N];
ll qpow(ll a,int b){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1; 
	}
	return ans;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	memset(f,0,sizeof f);
	memset(g,0,sizeof g);
	for(int r=1;r<=n;r++){
		for(int x=1;x<=r;x++) f[1][x][x][r]=1;
	}
	g[1][a[1]]=1;
	for(int i=1;i<n;i++){
		for(int j=0;j<=n*i;j++){
			g[i+1][j+a[i+1]]=(g[i+1][j+a[i+1]]+g[i][j])%mod;
			for(int r=i+1;r<=n;r++){
				for(int x=i+1;x<=r;x++){
					f[i+1][j+x][x][r]=(f[i+1][j+x][x][r]+g[i][j])%mod;
				}
			}
			for(int k=1;k<=i;k++) g[i+1][j+a[i+1]]=(g[i+1][j+a[i+1]]+f[i][j][k][i])%mod;
			for(int r=i+1;r<=n;r++){
				for(int k=1;k<=r;k++){
					for(int x=k;x<=r;x++)
						f[i+1][j+x][x][r]=(f[i+1][j+x][x][r]+f[i][j][k][r])%mod;
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<=n*n;i++){
		int res=g[n][i];
		for(int j=1;j<=n;j++) res=(res+f[n][i][j][n])%mod;
		ans=(ans+1ll*qpow(p,i)*res%mod)%mod;
	}
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
