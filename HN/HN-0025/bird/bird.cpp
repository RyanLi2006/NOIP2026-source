#include<bits/stdc++.h>
#define rep(x,a,b) for(int x=a;x<=b;x++)
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5005;
int c,t,n,a[N];
ll p;
ll pw[N],s[N],sa[N];
ll quick_pow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
void Ins(ll &x,ll y){
	// cerr<<"Ins: "<<x<<' '<<y<<'\n';
	x=(x+y)%mod;
	// if(x>=mod) x-=mod; 
}
int js(int l,int r){return (l+r)*(r-l+1)/2;}
// namespace solve1{
// 	void calc(){
// 		rep(l,1,n) rep(r,1,n) rep(x,0,1) rep(y,0,1) g[l][r][x][y]=0;
// 		rep(i,1,n) s[i]=(s[i-1]+a[i])%mod;
// 		rep(i,1,n){
// 			g[i][i][0][0]=pw[a[i]];
// 			if(i!=a[i]){
// 				Ins(g[i][i][0][0],pw[i]);
// 				g[i][i][0][1]=g[i][i][1][0]=g[i][i][1][1]=pw[i];
// 			}
// 		}

// 		cout<<g[1][n][0][0]<<'\n';
// 	}
// }
namespace solve2{
	ll dp1[N],dp2[N],pre[N];
	bool check(){
		for(int i=1;i<=n;i++){
			if(a[i]!=i) return false;
		}
		return true;
	}
	void calc(){
		dp1[0]=1;
		for(int i=0;i<=n;i++) pre[i]=1;
		for(int i=1;i<=n;i++){
			for(int x=1;x<=n;x++) dp2[x]=pre[x]*pw[x]%mod;
			for(int x=0;x<=n;x++) dp1[x]=dp2[x],dp2[x]=0;
			pre[0]=dp1[0];
			for(int x=1;x<=n;x++) pre[x]=(pre[x-1]+dp1[x])%mod;
		}
		cout<<pre[n]<<'\n';
	}
}
namespace solve3{
	ll f[N][N],g[N][N];
	bool check(){
		for(int i=1;i<=n;i++){
			if(a[i]!=0) return false;
		}
		return true;
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i]; 
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	if(solve2::check()) return solve2::calc(),void();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}