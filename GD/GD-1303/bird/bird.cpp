#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
using namespace std;
#define getc() (p1==p2&&(p2=(p1=In)+fread(In,1,1<<15,stdin),p1==p2)?EOF:*p1++)
char In[1<<15],*p1=In,*p2=In;
template<class T>
void R(T &x){
	char c=getc();bool f=0;x=0;
	for(;!isdigit(c);f|=c=='-',c=getc());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getc());
	f&&(x=-x);
} 
using ll = long long;
const int N=5005,mod=1e9+7;
int n,p,a[N];
ll dp[N],pw[N],pr2[N],prx[N][N];
ll pom(ll a,ll b){ll res=1;for(;b;b>>=1,a=a*a%mod)if(b&1)res=res*a%mod;return res;}
void solve(){
	R(n),R(p);pw[0]=1;
	rep(i,1,n)R(a[i]);
	rep(i,1,n)pw[i]=pw[i-1]*p%mod,dp[i]=0;
	rep(i,1,n)pr2[i]=(pr2[i-1]+pw[a[i]])%mod;
	dp[0]=1;
	rep(len,1,n)rep(i,1,n)prx[len][i]=(prx[len][i-1]+pom(pw[i],len))%mod;
	rep(i,1,n)
		rep(j,0,i-1){
			int len=i-j;
			ll r1=(prx[len][i]-prx[len][j]+mod)%mod;
			ll r2=(pr2[i]-pr2[j]+mod)%mod;
			dp[i]=(dp[i]+dp[j]*(r1+r2)%mod)%mod;
		}
	cout<<dp[n]<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;R(c),R(T);
	while(T--)solve();
	return 0;
}
