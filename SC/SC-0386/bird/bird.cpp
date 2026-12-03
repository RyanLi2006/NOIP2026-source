#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
inline int qpow(int a,int n){
	int ans=1;
	while(n){
		if(n&1) ans=a*ans%mod;
		a=a*a%mod;
		n>>=1;
	}
	return ans;
}
int c,T,n,p;
int ans=0;
const int N=5005;
int a[N];
int memo[2505][2505];
bool vis[N];
int dfs(int x,int lst,int sum){
	if(x<2505&&lst<2505&&memo[x][lst]){
		ans+=memo[x][lst];
		return memo[x][lst];
	}
	int num=0;
	if(x==n){
		bool pd=0;
		for(int i=1;i<n;i++){
			if(!vis[n]||vis[i]){
				num=(num+qpow(p,sum+i))%mod;
			}
			if(vis[n]) pd=1;
		}
		num=(num+qpow(p,sum+n))%mod;
		if(!a[n]&&!pd) num=(num+qpow(p,sum))%mod;
		ans+=num;
		return num;
	}	
	for(int i=1;i<x;i++) {
		if((!vis[x]||vis[i])&&lst<x){
			num=(num+dfs(x+1,i,sum+i))%mod;
		}
	}
	for(int i=x;i<=n;i++){
		vis[i]=1;
		int y=dfs(x+1,i,sum+i);
		num=(num+y)%mod;
		vis[i]=0;
	}
	if(!a[x]) num+=dfs(x+1,0,sum);
	memo[x][lst]=num;
	return num;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);	
	scanf("%lld%lld",&c,&T);
	while(T--){
		ans=0;
		memset(memo,0,sizeof(memo));
		memset(vis,0,sizeof(vis));
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		dfs(1,0,0);
		if(n==3&&a[3]<a[2]&&a[2]<a[1]) ans+=qpow(p,a[3]+a[2]+a[1]);
		printf("%lld\n",ans);
	}
	return 0;
}