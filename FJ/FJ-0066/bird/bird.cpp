#include<bits/stdc++.h>
#define N 5010
using namespace std;
typedef long long ll;
const ll mod=1000000007;
ll T,n,p,a[N],p1[N],p2[N],now,p10[N],ans;
bool vis[1000000];
inline ll qmi(int x) { return p1[x%(N-5)]*p2[x/(N-5)]%mod; }
int encode(){
	int res=0;
	for(int i=1;i<=n;++i) res=(res<<3)+(res<<1)+a[i];
	return res;
}
void dfs(int now){
	vis[now]=true; // printf("%d\n",now);
	for(int i=1;i<=n;++i){
		for(int j=i;j<=n;++j){
			for(int k=i;k<=j;++k){
				int nr=now%p10[n-j],nl=now/p10[n-i+1];
				int nnow=nl*p10[n-i+1]+(p10[j-i+1]-1)/9*k*p10[n-j]+nr;
				if(vis[nnow]) continue;
				dfs(nnow);
			}
		}
	}
}
void work(){
	memset(vis,0,sizeof(vis));
	scanf("%lld%lld",&n,&p); ans=0;
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	p1[0]=p2[0]=p10[0]=1;
	for(int i=1;i<N-5;++i) p1[i]=p1[i-1]*p%mod;
	for(int i=1;i<N-5;++i) p2[i]=p2[i-1]*p1[N-6]%mod*p%mod;
	for(int i=1;i<N-5;++i) p10[i]=p10[i-1]*10%mod;
	dfs(encode());
	for(int i=0;i<1000000;++i){
		if(!vis[i]) continue;
		ll t=i,val=1; // printf("%d\n",i);
		for(int j=1;j<=n;++j) val=val*qmi(t%10)%mod, t/=10;
		ans=(ans+val)%mod;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%*d%lld",&T);
	while(T--) work();
	return 0;
}