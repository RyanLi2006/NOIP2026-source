#include<bits/stdc++.h>
#define N 55
#define int long long
const int mod=1000000007;
using namespace std;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int c,T;
int n,p,ans;
int a[N],d[N];
int dp[N][N][N*N];
bool vis[1000005];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int P[N],tmp[N];
bool pvis[N];
void dfs(int u){
	if(u>n){
		int S=0,sum=0;
		for(int i=1;i<=n;i++){
			S=S*10+d[i];
			sum+=d[i];
		}
		if(!vis[S]){
			vis[S]=1;
			ans+=qpow(p,sum);
		}
		return;
	}
	dfs(u+1);
	for(int l=1;l<=P[u];l++){
		for(int r=P[u];r<=n;r++){
			for(int i=l;i<=r;i++){
				tmp[i]=d[i];
				d[i]=P[u];
			}
			dfs(u+1);
			for(int i=l;i<=r;i++){
				d[i]=tmp[i];
			}
		}
	}
}
void pai(int u){
	if(u>n){
		for(int i=1;i<=n;i++){
			d[i]=a[i];
		}
		dfs(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(pvis[i])continue;
		P[u]=i;
		pvis[i]=1;
		pai(u+1);
		pvis[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		ans=0;
		n=read(),p=read();
		memset(vis,0,sizeof(vis));
		memset(pvis,0,sizeof(pvis));
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			d[i]=a[i];
		}
		pai(1);
		cout<<ans<<"\n";
	}
	return 0;
}

