#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;
	char c=getchar();
	for(;c<'0'||c>'9';c=getchar());
	for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
	return x;
}
const int N=5010,mod=1e9+7;
int n,p,ans,a[N],b[N],c[N][10],l[N],r[N],vis[N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
map<int,bool> mp;
void DFS(int x){
	if(x==n+1){
		int sum=0,hsh=0,pw=1;
		for(int i=1;i<=n;i++){
			hsh+=(b[i]+2)*pw;
			pw*=11;
		}
		if(mp[hsh]==0) mp[hsh]=1;
		else return ;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans=(ans+qpow(p,sum))%mod;
		return ;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		vis[i]=1;
		for(int j=max(1ll,i-l[i]+1);j<=min(n,i+r[i]-1);j++){
			c[j][x]=b[j],b[j]=i;
		}
		DFS(x+1);
		for(int j=max(1ll,i-l[i]+1);j<=min(n,i+r[i]-1);j++){
			b[j]=c[j][x],c[j][x]=0;
		}
		vis[i]=0;
	}
}
void dfs(int x){
	if(x==n+1){
		DFS(1);
		return ;
	}
	dfs(x+1);
	for(int i=1;i<=x;i++){
		l[x]=i;
		for(int j=1;j<=n-x+1;j++) r[x]=j,dfs(x+1),r[x]=0;
		l[x]=0;
	}
	return ;
}
void work1(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) b[i]=a[i]=read();
	dfs(1),cout <<ans<<"\n",ans=0,mp.clear();
	for(int i=1;i<=n;i++) b[i]=a[i]=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		work1();
	}
	return 0;
}

/*
4 pts

感觉要退役了。
*/