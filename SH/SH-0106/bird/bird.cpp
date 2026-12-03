#include<bits/stdc++.h>
using ll=long long;
const int maxn=5010,mod=1e9+7;
int c,t;
int n;
ll p;
int a[maxn];
int b[maxn][maxn],tot=1;
ll ans=0;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int fr){
	for(int x=1;x<=n;x++)
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			for(int i=1;i<=n;i++){
				b[tot][i]=b[fr][i];
			}
			for(int i=l;i<=r;i++){
				b[tot][i]=x;
			}
			bool fg=1;
			for(int i=1;i<tot;i++){
				bool flg=0;
				for(int j=1;j<=n;j++){
					if(b[i][j]!=b[tot][j]){
						flg=1;
						break;
					}
				}
				if(!flg){
					fg=0;
					break;
				}
			}
			if(fg){
				ll sum=0;
			for(int i=1;i<=n;i++){
				sum+=b[tot][i];
			}
			ans=(ans+qpow(p,sum))%mod;
			tot++;
			dfs(tot);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) b[1][i]=a[i];
		tot=2;
		ans=0;
		dfs(1);
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[1][i];
		}
		ans=(ans+qpow(p,sum))%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
