#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(a,b,c) for(int a=(b);a<=(c);++a)
#define per(a,b,c) for(int a=(b);a>=(c);--a)
const int N=5005,MAXN=5000,P=1e9+7;
ll inv(ll x,ll p=P-2){
	ll res=1;
	for(;p;p>>=1,x=x*x%P) if(p&1) res=res*x%P;
	return res;
}
int c,T;
int n,p,ip;
int a[N];
int pw[MAXN+5],ipw[MAXN+5];
bool chkA(){return c==3;}
bool chkC(){return c==14||c==22;}
bool chkD(){return c==11||c==15||c==16||c==22||c==23;}
namespace B{
	ll s[N],f[N],e[N],pre[N],ivf[N],g[N];
	int dp[N][N];
	bool check(){return c==4||c==5||c==10||c==12||c==13||c==20||c==21;}
	void solve(){
		rep(i,1,n) s[i]=(s[i-1]+pw[i])%P;
		f[0]=1,f[1]=p;
		rep(i,2,n) f[i]=f[i-1]*s[i-1]%P;
		e[0]=1,e[1]=p;
		rep(i,2,n) e[i]=e[i-1]*pw[i]%P;
		rep(i,0,n){
			pre[i]=0;
			rep(x,0,i) pre[i]=(pre[i]+f[x]*e[i-x]%P*pw[(i-x)*i]%P)%P;
		}
		rep(i,1,n) s[i]=(s[i-1]+ipw[i])%P;
		ivf[0]=1,ivf[1]=ip;
		rep(i,2,n) ivf[i]=ivf[i-1]*s[i-1]%P;
		g[1]=p;
		rep(i,2,n) rep(r,1,i) g[i]=(g[i]+ivf[r]*pw[i*r]%P*pre[i-r]%P)%P;
		rep(i,0,n) rep(j,0,n) dp[i][j]=0;
		rep(i,1,n) rep(j,1,n){
			;
		}
		cout<<g[n]<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		rep(i,1,n) cin>>a[i];
		pw[0]=1;
		rep(i,1,n*n) pw[i]=1LL*pw[i-1]*p%P;
		ip=inv(p);
		ipw[0]=1;
		rep(i,1,n*n) ipw[i]=1LL*ipw[i-1]*ip%P;
		B::solve();
	}
	return 0;
}
