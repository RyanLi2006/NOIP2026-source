#include<bits/stdc++.h>
using ll=long long;
const int maxn=5003;
const int mod=1e9+7;
int n,p,a[maxn];
bool vis[1000000];
ll poww[50],ans;
void work(){
	int x=0,sum=0;
	for(int i=1;i<=n;i++){
		x=x*(n+1)+a[i]; sum+=a[i];
	}
	if(vis[x]) return;
	vis[x]=1;
	ans+=poww[sum]; ans%=mod;
	int b[7];
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			for(int k=j;k<=n;k++){
				a[k]=i;
				if((j<=i and i<=k))work();
			}
			for(int k=j;k<=n;k++) a[k]=b[k];
		}
	}
}
void solve(){
	std::cin>>n>>p;
	for(int i=1;i<=n;i++){
		std::cin>>a[i];
	}
	memset(vis,0,sizeof(vis));
	poww[0]=1;
	for(int i=1;i<=n*n;i++){
		poww[i]=poww[i-1]*p%mod;
	}
	ans=0;
	work();
	std::cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; std::cin>>c>>t; while(t--) solve();
	
}
