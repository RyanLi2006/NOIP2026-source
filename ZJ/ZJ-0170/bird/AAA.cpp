#include<bits/stdc++.h>
bool Mst;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define int ll
const int N=85,mod=1e9+7;
int a[N],dp[N]	[N*N],pre[N][N*N],pw[N*N];
bool Med;
signed main()
{
//	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	cerr<<abs((&Mst)-(&Med))/1024.0/1024<<" MB\n";
	int c,tc;cin>>c>>tc;
	while(tc--)
	{
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=p*pw[i-1]%mod;
		dp[0][0]=1;
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<=n;j++) for(int k=i;k<=i*n;k++) pre[j][k]=dp[j][k],dp[j][k]=0;
			for(int j=0;j<=n;j++)
			{
				for(int k=i;k<=i*n;k++) if(pre[j][k])
				{
					if(j>i+1)
					{
						for(int x=j;x<=n;x++)
						{
							(dp[max(j,x)][k+x]+=pre[j][k])%=mod;
						}
						for(int x=1;x<=i+1;x++)
						{
							(dp[max(j,x)][k+x]+=pre[j][k])%=mod;
						}
					}
					else
					{
						for(int x=1;x<=n;x++)
						{
							(dp[max(j,x)][k+x]+=pre[j][k])%=mod;
						}
					}
				}
			}
			cout<<"#"<<i<<":\n";
			for(int j=1;j<=n;j++)
			{
				for(int k=1;k<=n*n;k++)
					cout<<dp[j][k]<<" ";
				cout<<"\n";
			}
		}
		int ans=0;
		for(int j=1;j<=n;j++)
			for(int k=n;k<=n*n;k++)
				(ans+=pw[k]*dp[j][k])%=mod;
		cout<<ans<<"\n";
	}
	cerr<<clock()/1000.0<<" ms"<<"\n";
}
