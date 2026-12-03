#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
long long c,t,n,p,a[20],pw[400],dp[2][20][20][400],flag[20],ans;
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(c<=9)
	{
		while(t--)
		{
			cin>>n>>p;
			pw[0]=1;
			for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int k=0;k<=1;k++)for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)for(int s=0;s<=n*n;s++)dp[k][i][j][s]=0;
			if(a[1]==1)
			{
				for(int j=1;j<=n;j++)
					dp[1][1][j][j]=1;
			}
			else
			{
				for(int j=1;j<=n;j++)
					if(a[1]!=j)
						dp[1][1][j][j]=1;
				dp[0][1][a[1]][a[1]]=1;
			}
			for(int i=2;i<=n;i++)
				if(a[i]==i)
				{
					for(int j=1;j<=n;j++)
						for(int k=1;k<=j;k++)
							for(int s=0;s<=n*n;s++)
								dp[1][i][j][s+j]+=dp[1][i-1][k][s];
					for(int j=i;j<=n;j++)
						for(int s=0;s<=n*n;s++)
							dp[1][i][j][s+j]+=dp[0][i-1][a[i-1]][s];
				}
				else
				{
					for(int j=1;j<=n;j++)
						if(a[i]!=j)
							for(int k=1;k<=j;k++)
								for(int s=0;s<=n*n;s++)
									dp[1][i][j][s+j]+=dp[1][i-1][k][s];
						else
							for(int k=1;k<i;k++)
								for(int s=0;s<=n*n;s++)
									dp[0][i][a[i]][s+a[i]]+=dp[1][i-1][k][s];
					for(int j=i;j<=n;j++)
						if(a[i]!=j)
							for(int s=0;s<=n*n;s++)
								dp[1][i][j][s+j]+=dp[0][i-1][a[i-1]][s];
						else
							for(int s=0;s<=n*n;s++)
								dp[0][i][a[i]][s+a[i]]+=dp[0][i-1][a[i-1]][s];
				}
			for(int j=1;j<=n;j++)
				for(int i=0;i<=n*n;i++)
					ans=(ans+pw[dp[0][n][j][i]]+pw[dp[1][n][j][i]])%mod;
			cout<<ans<<'\n';
		}
	}
}
