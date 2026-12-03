#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=110,P=1000000007;
int n,p,a[N],dp[N][N*N][2],pre[N],c,t;
int qp(int a,int b)
{
	int res=1ll;
	while(b)
	{
		if(b&1ll) res=(res*a)%P;
		a=(a*a)%P;
		b=b>>1;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n*n;j++)
				dp[i][j][0]=0,dp[i][j][1]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			//dp[i][pre[i]]=1;
		}
		dp[0][0][1]=1;
		for(int x=1;x<=n;x++)
			for(int l=1;l<=x;l++)
				for(int k=0;k<=(l-1)*(l-1);k++)
				{
					dp[x][k+pre[x]-pre[l-1]][0]+=dp[l-1][k][1];
					cout<<x<<" "<<l<<" "<<k+pre[x]-pre[l-1]<<" "<<dp[x][k+pre[x]-pre[l-1]][0]<<endl;
					for(int r=x;r<=n;r++)
					{
						//if(a[l]==x and l!=x) continue;
						//if(a[r]==x and r!=x) continue;
						if(a[l]==x and l==x and r==x) continue;
						dp[r][k+(r-l+1)*x][1]+=dp[l-1][k][1]+dp[l-1][k][0];
						//cout<<x<<" "<<l<<" "<<r<<" "<<k+(r-l+1)*x<<" "<<dp[r][k+(r-l+1)*x][1]<<endl;
					}
				}
		//cout<<dp[1][0][0]<<" "<<dp[1][0][1]<<endl;
		int ans=0;
		for(int i=0;i<=n*n;i++)
		{
			//cout<<dp[n][i][0]<<" "<<dp[n][i][1]<<endl;
			ans=(ans+((dp[n][i][0]+dp[n][i][1])*qp(p,i))%P)%P;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
