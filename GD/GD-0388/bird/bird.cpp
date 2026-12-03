#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;


/*
cal f[i,j,s,d];
*/
const int N = 6405;
const int M = 82;
const ll mod = 1e9+7;
ll n,p,a[N],rans,vis[M][N][M];
ll dpow(ll x,ll d){
	if(d==0)return 1;
	if(d==1)return x;
	ll w=dpow(x,d/2);
	if(d%2)return w*w%mod*x%mod;
	return w*w%mod;
}
ll dfs(int u,ll sm,int dep){
	
	if(u>n)return 0;
	if(vis[u][sm][dep])return vis[u][sm][dep];
	sm+=u;
	ll ans=0;
	if(dep==n){
		return (dpow(p,sm))%mod;
	}
	for(int i=u;i<=n;i++)ans+=dfs(i,sm,dep+1),ans%=mod;
	vis[u][sm][dep]=ans;
	//cout<<u<<' '<<sm<<' '<<dep<<' '<<ans<<'\n';
	return ans;
}
int cc,T;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cc=read(),T=read();
	while(T--){
		n=read(),p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		rans=dfs(1,-1,0);
		cout<<rans<<'\n';
	}
/*
0 3
3 1
1 2 3
*/
	
	
	return 0;
}
