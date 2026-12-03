#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int a[N],f[N][N],g[N][N];
ll pw(ll a,int x){
	if(!x) return 1;
	if(x==1) return a;
	ll h=pw(a,x>>1);
	return h*h%mod*(x&1?a:1ll)%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--){
		int n,p;
		ll ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		for(int i=2;i<=n;i++)
			for(int j=1;j<=n;j++) f[i][j]=g[i][j]=0;
		for(int i=1;i<=n;i++) f[1][i]=pw(p,i),g[1][i]=1;
		for(int i=2;i<=n;i++){
			for(int j=1;j<=i;j++)
				for(int z=1;z<=j;z++){
					f[i][j]=(f[i][j]+f[i-1][z]+pw(p,j)*g[i-1][z])%mod;
					g[i][j]=(g[i][j]+g[i-1][z])%mod;
				}
			for(int j=i+1;j<=n;j++){
				f[i][j]=(f[i][j]+f[i-1][j]+pw(p,j)*g[i-1][j])%mod;
				g[i][j]=(g[i][j]+g[i-1][j])%mod;
			}
		}
		for(int i=1;i<=n;i++) ans=(ans+f[n][i])%mod;
		printf("%lld",ans);
	}
	return 0;
}
