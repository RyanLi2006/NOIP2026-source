#include<set>
#include<map>
#include<ctime>
#include<cmath>
#include<queue>
#include<stack>
#include<cstdio>
#include<string>
#include<vector>
#include<bitset>
#include<cstring>
#include<cstdlib>
#include<numeric>
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=5e3+10;
const int N=5e3;
const int INF=0x3f3f3f3f;
const long long LINF=0x3f3f3f3f3f3f3f3f;
const int mod=1e9+7;
int n,k;
int a[MAXN];
int f[MAXN][MAXN],F[MAXN];
int dp[MAXN][2];
int pwr[MAXN*MAXN];
inline void sol(){
	memset(f,0,sizeof(f));
	static int s[MAXN];
	s[0]=0;
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+pwr[i];
		(s[i]>=mod)&&(s[i]-=mod);
	}
	for(int i=n;i;i--)
	{
		auto qry=[&](int l,int r){
			int res=1;
			for(int j=l;j<=r;j++)
			{
				int cur=s[j]-s[i];
				(cur<0)&&(cur+=mod);
				res=1ll*res*cur%mod;
			}
			return res;
		};
		for(int j=i+1;j<=n;j++)
		{
			f[i][j]=(f[i][j]+1ll*pwr[j]*qry(i+1,j))%mod;
			for(int l=i+1;l<=j+1;l++)
			{
				for(int r=l+1;r<=n;r++)
				{
					int cur=1ll*pwr[j]*qry(i+1,l-1)%mod*f[l][r]%mod;
					if(j>r){
						cur=1ll*cur*qry(r+1,j)%mod;
					}
					f[i][max(j,r)]+=cur;
					(f[i][max(j,r)]>=mod)&&(f[i][max(j,r)]-=mod);
				}
			}
		}
	}
	static int g[MAXN][MAXN];
	for(int i=1;i<=n;i++)
	{
		g[i][i]=s[i];
		for(int j=i+1;j<=n;j++)
		{
			g[i][j]=1ll*g[i][j-1]*s[j]%mod;
		}
	}
	dp[0][1]=1;
	dp[0][0]=1;
	F[0]=1;
	for(int i=1;i<=n;i++)
	{
		dp[i][0]=0;
		dp[i][1]=0;
		for(int j=0;j<i;j++)
		{
			dp[i][0]=(dp[i][0]+1ll*dp[j][1]*g[j+1][i])%mod;
			dp[i][1]=(dp[i][1]+1ll*dp[j][0]*f[j+1][i])%mod;
		}
		F[i]=dp[i][0]+dp[i][1];
		(F[i]>=mod)&&(F[i]-=mod);
		// printf("%d %d %d %d\n",i,F[i],dp[i][0],dp[i][1]);
	}
}
inline bool chk(int l,int r){
	if(a[l]&&a[l]>=l&&a[l]<r){
		return false;
	}
	if(!a[r]){
		return true;
	}
	if(a[r]<r&&a[r]>l){
		return false;
	}
	return true;
}
inline void solve(){
	scanf("%d%d",&n,&k);
	pwr[0]=1;
	for(int i=1;i<=n*n;i++)
	{
		pwr[i]=1ll*pwr[i-1]*k%mod;
	}
	sol();
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	a[n+1]=0;
	static int dp[MAXN];
	dp[0]=1;
	for(int i=1;i<=n+1;i++)
	{
		dp[i]=0;
		for(int j=0;j<i;j++)
		{
			if(chk(j,i)){
				dp[i]=(dp[i]+1ll*dp[j]*F[i-j-1]%mod*pwr[(i-j-1)*j])%mod;
			}
		}
	}
	printf("%d\n",dp[n+1]);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	int t;
	scanf("%*d%d",&t);
	while(t--)
	{
		solve();
	}
	return 0;
}