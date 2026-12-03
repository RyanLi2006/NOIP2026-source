#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+15;
const int V=1e7+15;
const int mod=1e9+7;
int C,T;
int n,p;
int a[N];
int pw10[15],pwp[N];
int ans;
bool vis[V];
void dfs(int x){
	vis[x]=1;
	int cnt=0;
	int xx=x;
	for(int i=1;i<=n;i++){
		cnt+=xx%10;
		xx/=10;
	}
	(ans+=pwp[cnt])%=mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int i=l;i<=r;i++){
				int y=x;
				for(int j=l;j<=r;j++){
					y-=(x/pw10[n-j])%10*pw10[n-j];
					y+=i*pw10[n-j];
				}
				if(!vis[y]) dfs(y);
			}
		}
	}
}
void solve(){
	ans=0;
	for(int i=1;i<=1e7;i++) vis[i]=0;
	pwp[0]=1;
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n*n;i++) pwp[i]=pwp[i-1]*p%mod;
	int x=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		x+=a[i]*pw10[n-i];
	}
	dfs(x);
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	pw10[0]=1;
	for(int i=1;i<=7;i++) pw10[i]=pw10[i-1]*10;
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0; 
}
