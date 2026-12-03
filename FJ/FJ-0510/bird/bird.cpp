#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,po[645],a[85],mo=1e9+7,dp[85][645],ans;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	po[0]=1;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=640;i++)po[i]=po[i-1]*p%mo;
		for(int i=1;i<=n;i++)cin>>a[i];
		dp[0][0]=1;ans=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=i*n;j++)
			{
				dp[i][j]=dp[i-1][j];
				for(int k=i;k>=1;k--)
				{
					for(int l=k;l<=i;l++)
						if(l*(i-k+1)<=j)
							dp[i][j]+=dp[k-1][j-l*(i-k+1)];
					dp[i][j]%=mo;
				}
			}
		for(int i=0;i<=n*n;i++)
			ans=(ans+po[i]*dp[n][i])%mo;
		cout<<ans<<endl; 
	}
	return 0;
}

