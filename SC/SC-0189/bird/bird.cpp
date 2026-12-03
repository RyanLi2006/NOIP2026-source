#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define rep(i,l,r) for(int i=(l),num##i=(r);i<=num##i;++i)
#define per(i,r,l) for(itn i=(r),num##i=(l);i>=num##i;--i)
#define ML cerr<<(&M2-&M1)/1024.0/1024<<" MB\n"
#define TL cerr<<1.0*clock()/CLOCKS_PER_SEC<<" s\n"
#define fileI(x) freopen(x, "r", stdin)
#define fileO(x) freopen(x, "w", stdout)
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
bool M1;
const int N=55,mod=1e9+7;
ll qpow(ll a,ll b){
	a%=mod;
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int n,p,a[N],b[N];
ll ans;
set<ll> st;
void dfs(int u){
	if(u==n+1){
		ll hsh=0;
		rep(i,1,n)hsh=(hsh*13331%mod+b[i])%mod;
		if(st.find(hsh)!=st.end())return;
		st.insert(hsh);
		ll res=0;
		rep(i,1,n)res+=b[i];
//		cerr<<"res = "<<res<<'\n';
		ans=(ans+qpow(p,res))%mod;
		return;
	}
	dfs(u+1);
	rep(l,1,u){
		int tmp[N]={};
		rep(i,l,u)tmp[i]=b[i],b[i]=u;
		dfs(u+1);
		rep(i,l,u)b[i]=tmp[i];
	}
	rep(r,u+1,n){
		int tmp[N]={};
		rep(i,u,r)tmp[i]=b[i],b[i]=u;
		dfs(u+1);
		rep(i,u,r)b[i]=tmp[i];
	}
}
void Solve(){
	scanf("%d%d",&n,&p);
	rep(i,1,n)scanf("%d",&a[i]),b[i]=a[i];
	ans=0;
	st.clear();
	dfs(1);
	printf("%lld\n",ans);
}
bool M2;
int main(){
	fileI("bird.in");
	fileO("bird.out");
	int bianhao,T;
	scanf("%d%d",&bianhao,&T);
	while(T--)Solve();
	return 0;
}