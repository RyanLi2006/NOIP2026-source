#include <bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],MOD=1e9+7,f[5005][5005],pw[50005],g[5005][5005];
long long dp[5005][5005],k,b[5005],s,nw,ans;
bool check()
{
	nw=0;
	if (b[1]!=a[1])
		nw=a[1];
	for (int i=1;i<=n;i++)
	{
		
		if (nw<=b[i])
			nw=b[i];
		else if (b[i]!=a[i])
			return false;
	}
	//cout<<endl;
	return true;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for (int i=1;i<=n;i++)
			cin>>a[i];
		pw[0]=1;
		for (int i=1;i<=n*n;i++)
			pw[i]=(pw[i-1]*p)%MOD;
		for (int i=1;i<=n;i++)
		{
			f[1][i]=pw[i];
			g[1][i]=(g[1][i-1]+f[1][i])%MOD;
		}
		for (int i=2;i<=n;i++)
		{
			for (int j=1;j<=n;j++)
			{
				f[i][j]=(g[i-1][j]*pw[j])%MOD;
				g[i][j]=(g[i][j-1]+f[i][j])%MOD;
			}
		}
		if (c==0 or c==3)
		{
			cout<<g[n][n]<<"\n";
			continue;
		}
		ans=0;
		for (int i=0;i<=pow(n,n+1);i++)
		{
			k=i;
			s=0;
			for (int i=1;i<=n;i++)
			{
				b[i]=k%(n+1);
				k/=n+1;
				s+=b[i];
				//cout<<b[i]<<" ";
			}
			//cout<<endl;
			if (check())
			{
				ans=(ans+pw[s])%MOD;
				//cout<<s<<"***";
			}
		}
		cout<<ans<<"\n";
		/*if (c==0 or c==4 or c==5 or c==10 or c==12 or c==13 or c==20 or c==21)
		{
			dp[0][0]=1;
			for (int i=1;i<=n;i++)
			{
				for (int j=0;j<=i;j++)
				{
					dp[i][j]=
				}
			}
			continue;
		}*/
	}
	return 0;
}
