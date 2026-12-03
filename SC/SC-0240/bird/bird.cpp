#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5010;
const int mod=1e9+7;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
int a[maxn],ans=0,n,p;
void dfs(int u,int down,int cnt){
	if(u==n+1){
		ans=1ll*(ans+qpow(p,cnt))%mod;
		return;
	}
	dfs(u+1,down,cnt+a[u]);
	for(int i=1;i<=n && i!=a[u];i++) dfs(u+1,i,cnt+i);
}
void work(){
	scanf("%d %d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	ans=0;
	dfs(1,1,0);
	printf("%d\n",ans);
}
int c,T;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--) work();
	return 0;
}