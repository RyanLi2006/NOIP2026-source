#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<3)+(k<<1)+(c^48);
		c=getchar();
	}
	return k*f;
}
const long long P=1e9+7;
long long C,t,n,a[100005],dp[505][505][2][2],sum,ans,p[100005];
long long b[100005],c[100005][4],vis[100005];
bool ck()
{
	for(int i=1;i<=n;i++)
	{
		c[i]=a[i];
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i]!=b[i]&&b[i]!=0)
		{
			for(int j=i;j<=b[i];j++)
			{
				c[j]=b[i];
			}
			for(int j=i;j>=b[i];j--)
			{
				c[j]=b[i];
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(b[i]!=c[i]) return 0;
	}
	for(int i=1;i<=n;i++)
	{
		cout<<b[i]<<" ";
	}
	cout<<"\n";
	for(int i=1;i<=n;i++)
	{
		cout<<c[i]<<" ";
	}
	cout<<"\n";
	return 1;
}
void dfs(int now)
{
	if(now>n)
	{
		cnt++;
		for(int i=1;i<=n;i++)
		{
			for(int l=1;l<=n;l++)
			{
				for(int r=l-1;r<=n;r++)
				{
					for(int k=l;k<=r;k++)
					{
						c[cnt][k]=b[i];
					}
				}
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i]==0) b[now]=i,vis[i]=1;
		dfs(now+1);
	}
}
int main()
{
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	C=rd(),t=rd();
	while(t--)
	{
		sum=0;
		n=rd(),p[1]=rd();
		p[0]=1;
		for(int i=2;i<=n*n;i++)
		{
			p[i]=p[i-1]*p[1]%P;
		}
		for(int i=1;i<=n;i++)
		{
			a[i]=rd();
		}
		dp[0][0][0][0]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(i==1)
				{
					dp[i][j][0][0]=p[j];
					continue;
				}
				for(int k=0;k<j;k++)
				{
					dp[i][j][0][0]+=dp[i-1][k][0][0]*p[j]%P;
					dp[i][j][0][1]+=dp[i-1][k][0][1]*p[j]%P;
					dp[i][j][0][1]+=dp[i-1][k][1][0]*p[j]%P;
				}
				for(int k=j+1;k<=n+1;k++)
				{
					dp[i][j][1][0]+=dp[i-1][k][1][0]*p[j]%P;
					dp[i][j][1][1]+=dp[i-1][k][1][1]*p[j]%P;
					dp[i][j][1][1]+=dp[i-1][k][0][0]*p[j]%P;
				}
				dp[i][j][0][0]+=dp[i-1][j][0][0]*p[j]%P;
				dp[i][j][0][1]+=dp[i-1][j][0][1]*p[j]%P;
				dp[i][j][1][0]+=dp[i-1][j][1][0]*p[j]%P;
				dp[i][j][1][1]+=dp[i-1][j][1][1]*p[j]%P;
			}
		}
		for(int i=1;i<=n;i++)
		{
			sum=(sum+dp[n][i][0][0]+dp[n][i][1][0]+dp[n][i][0][1]+dp[n][i][1][1])%P;
		}
		cout<<sum<<"\n";
	}
}