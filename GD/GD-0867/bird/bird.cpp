#include<bits/stdc++.h>
#define int long long
#define rk(i,l,r) for(int i = l;i<=r;++i)
#define rp(i,r,l) for(int i = r;i>=l;--i)
using namespace std;
const int N = 5005,mod=1e9+7;
int c,t,n,p;//ÎÄ¼þ£¡£¡£¡ 
int a[N],dp[N][N];
int pow(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
void sol()
{
	memset(dp,0,sizeof dp);
	cin>>n>>p;dp[0][0]=1;
	rk(i,1,n)cin>>a[i];
	rk(i,1,n)
	{
		rk(j,1,n)
		{
			rk(k,1,i-1)
			{
				dp[i][j]=(dp[i][j]+dp[k][j-1])%mod;
				dp[i][j]=(dp[i][j]+dp[k][j])%mod;
			}
		}
	}
	int ans=0;
	rk(i,1,n)ans+=dp[n][i],ans%=mod;
	cout<<ans<<endl;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)sol();
	return 0;
 } 
