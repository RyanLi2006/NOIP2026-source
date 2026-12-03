#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define scan(n,m) scanf("%lld%lld",&n,&m)
#define sc(n) scanf("%lld",&n)
#define put(ans) printf("%lld\n",ans)
#define print(n) printf("%lld ",n)
#define ed puts("")
const int inf=1e18;
const int N=5e3+10,mod=1e9+7;
int n,m,k,t,ans,cnt,x,y,a[N],b[N],dp[N],f[N][N],c,p;
int T=1;
void solve(){
	scan(n,p);
	rep(i,1,n) sc(a[i]);
	b[0]=1;
	rep(i,1,n) b[i]=b[i-1]*p%mod;
	f[1][1]=b[1];
	f[1][0]=1;
	dp[1]=b[1]+1;
	dp[0]=1;
	rep(i,2,n){
		dp[i]=0;
		f[i][0]=dp[i]=dp[i-1];
		rep(j,1,i-1){
			f[i][j]=f[i-1][j]*b[j]%mod;
			
			dp[i]+=f[i][j];
			dp[i]%=mod;
		}
		int t=1;
		f[i][i]=0;
		per(j,i,1){
			t=t*b[i]%mod;
			f[i][i]+=dp[j-1]*t%mod;
			f[i][i]%=mod;
		}
		dp[i]+=f[i][i];
		dp[i]%=mod;
		
	}
//	rep(i,1,n){
//		rep(j,0,n){
//			print(f[i][j]);
//		}
//		ed;
//	}
	ans=dp[n];
	put(ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	sc(c),sc(T);
	while(T--){
		solve();
	}
	
	
	
	return 0;
}