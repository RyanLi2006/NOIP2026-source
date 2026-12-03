#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const ll mod=1e9+7;
const int N=0;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b){ll s=1;for(;b;b>>=1,a=a*a%mod)if(b&1)s=s*a%mod;return s;}

int cs;
int n,a[5005];
ll p,pw[5005],qp;
ll pn,pnw[5005];
ll f[5005],g[5005][5005],h[5005][5005],fn[5005];
ll gs[5005],hs[5005];
ll dp[5005];
inline ll plr(int l,int r){// p^l+p^{l+1}+..+p^r
	if(p==1)return r-l+1;
	return pw[l]*(mod+1-pw[r-l+1])%mod*qp%mod;
}
inline ll Pw(int v){return pnw[v/n]*pw[v%n]%mod;}
inline bool in(int p,int l,int r){return p>=l&&p<=r;}

void INIT(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);}
void SOLVE(){
	Cl(f),Cl(g),Cl(h),Cl(fn),Cl(gs),Cl(hs),Cl(dp);
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;i++)cin>>a[i],pw[i]=pw[i-1]*p%mod;
	a[0]=a[n+1]=0;
	qp=qpow(mod+1-p,mod-2);
	pn=pw[n];
	pnw[0]=1;
	for(int i=1;i<=n;i++)pnw[i]=pnw[i-1]*pn%mod;
	f[1]=1;
	fn[0]=1;
	for(int i=1;i<=n;i++){
		// cerr<<i<<": ";
		for(int j=1;j<i;j++){
			gs[i]+=g[i][j],hs[i]+=h[i][j];
			// cerr<<g[i][j]<<","<<h[i][j]<<" ";
		}
		// cerr<<"\n";
		gs[i]%=mod,hs[i]%=mod;
		fn[i]=(f[i]+gs[i]+hs[i])%mod;
		// cerr<<i<<": "<<f[i]<<" "<<gs[i]<<" "<<hs[i]<<"\n";
		if(i==n)break;
		// add L
		(f[i+1]+=f[i]*pw[i]%mod*plr(1,i))%=mod;
		for(int j=1;j<i;j++)
			(f[i+1]+=(g[i][j]+h[i][j])*pw[i]%mod*plr(j+1,i))%=mod;
		// add R
		(h[i+1][i]+=fn[i]*plr(0,i-1))%=mod;
		// mg
		for(int ls=1;ls<=i;ls++){
			int rs=i+1-ls;
			// cerr<<ls<<","<<rs<<": "<<fn[ls]<<" "<<f[rs]<<" "<<Pw(ls*rs)<<"\n";
			(g[i+1][ls]+=fn[ls]*(f[rs])%mod*Pw(ls*rs))%=mod;
		}
	}
	dp[0]=1;
	for(int i=1;i<=n+1;i++)if(a[i]!=i)for(int j=0;j<i;j++)
		if(dp[j]&&!in(a[i],j+1,i-1)&&!in(a[j],j+1,i-1)){
			(dp[i]+=dp[j]*fn[i-j-1]%mod*Pw((i-j-1)*(j+1))%mod*pw[a[i]])%=mod;
			// cerr<<j<<" -> "<<i<<" "<<fn[i-j-1]<<" "<<Pw((i-j-1)*(j+1))<<" "<<pw[a[i]]<<"\n";
		}
	cout<<dp[n+1]<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	INIT();
	cin>>cs>>T;
	for(int _c=1;_c<=T;_c++)SOLVE();
	return 0;
}