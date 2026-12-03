#include<bits/stdc++.h>
#define LL long long
#define P(i,s,t) for(int i=(s);i<=(t);++i)
#define S(i,s,t) for(int i=(t);i>=(s);--i)
using namespace std;
const int N=5005,mod=1e9+7;
LL _pow(LL x,LL y){LL res=1; for(;y;y>>=1,x=x*x%mod) if(y&1) res=res*x%mod; return res;}
int n,b[N],a[N];
LL ans,p;
void dfs(int u,int y,int sum,bool z){
	if(u>n){
		P(i,1,n) cout<<b[i]<<' ';
		cout<<'\n';
		ans+=_pow(p,sum);
		return ;
	}
	
	P(i,min(u,b[u]),n){
		if(i==a[u]) continue;
		if(!i) continue;
		b[u]=i,dfs(u+1,max(y,i),sum+b[u],0);
	}
	
	if(y<u||(y==u&&z)){
		b[u]=a[u];
		if(y<=a[u]&&a[u]<=u) dfs(u+1,b[u],sum+b[u],0);
		else dfs(u+1,u+1,sum+b[u],1);
	}else if(y<=a[u]) b[u]=a[u],dfs(u+1,b[u],sum+b[u],0);
}
void solve(){
	cin>>n>>p,ans=0;
	P(i,1,n) cin>>a[i];
	dfs(1,1,0,1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
3 1
2 1 0
*/
/*
//1 2 1
//1 2 2
//1 2 3
//1 2 0
1 3 1
1 3 2
1 3 3
//1 1 3
//1 1 0
3 2 1
//3 2 2
//3 2 3
//3 3 3
2 2 3
2 2 0
2 3 1
2 3 2
2 3 3
2 1 3
2 1 0
*/
