#include<bits/stdc++.h>
#define N 5002
#define MOD 1000000007
using namespace std;
typedef long long ll;
ll n,P,a[N],f[N][N],g[N][N],c[N][N],s[N],ans,p[N],id[N];
ll sz[N];
ll qp(ll x,ll p){
	ll res=1;
	while(p){
		if(p&1) res=res*x%MOD;
		p/=2; x=x*x%MOD;
	}
	return res;
}
void calc(){
	ll sum=0;
	for(ll i=1;i<=n;i++)
		if(p[i]) sum+=p[i];//,printf("%lld ",p[i]);
		else sum+=a[i];//,printf("%lld ",a[i]);
//	printf("\n");
	ans=(ans+qp(P,sum))%MOD;
}
ll find(ll x){
	if(id[x]==x) return x;
	return id[x]=find(id[x]);
}
void dfs(ll x){
	if(x>n){
		calc();
		return;
	}
	p[x]=x;
	dfs(x+1);
	for(ll i=1;i<=n;i++){
		ll fx=find(x),fi=find(i);
		if(fx==fi) continue;
		if(fi==0) continue;
		id[fx]=fi; p[x]=i;  sz[fi]+=sz[fx];
		dfs(x+1);
		id[fx]=fx; sz[fi]-=sz[fx];
	}
	if(a[x]) return;
	if(sz[x]>1) return;
	ll fx=find(x);
	p[x]=0; id[x]=0;
	dfs(x+1);
	id[x]=fx;
}
void input(){
	scanf("%lld %lld",&n,&P);
	for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
}
void solveA(){
	for(ll i=1;i<=n;i++) s[i]=(s[i-1]+qp(P,i))%MOD;
	f[1][0]=P; f[1][1]=qp(P,MOD-2);
	for(ll i=2;i<=n;i++){
		for(ll j=0;j<=i;j++){
			f[i][j]=(f[i-1][j]+f[i-1][j+1]*qp(P,i)%MOD)%MOD*s[i]%MOD;
			if(j>0) f[i][j]=(f[i][j]+f[i-1][j-1]*qp(qp(P,i),MOD-2))%MOD;
		}
	}
	printf("%lld\n",f[n][0]);
}
void solveBF(){
	ans=0;
	for(ll i=1;i<=n;i++) id[i]=i,sz[i]=1;
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll T=1,c;
	scanf("%lld %lld",&c,&T);
	for(ll t=1;t<=T;t++){
		input();
		solveBF();
	}
	return 0;
}

