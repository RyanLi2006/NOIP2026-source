#include <bits/stdc++.h>
using namespace std;
int t,a[50005],p,n,tot,b[47000][10];
const int mod=1000000007;
void dfs()
{
	bool vis=0;
	for (int i=1; i<=tot; i++)
	{
		vis=0;
		for (int j=1; j<=n; j++)
		{
			if (a[j]!=b[i][j])
			{
				vis=1;
				break;
			}
		}
		if (!vis)
		{
			return;
		}
	}
	tot++;
	//cout<<tot;
	for (int i=1; i<=n; i++)
	{
		b[tot][i]=a[i];
	}
	for (int i=1; i<=n; i++)
	{
		for (int j=1; j<=i; j++)
		{
			for (int k=i; k<=n; k++)
			{
				int d[10];
				for (int l=j; l<=k; l++)
				{
					d[l]=a[l];
					a[l]=i;
				}
				dfs();
				for (int l=j; l<=k; l++)
				{
					a[l]=d[l];
				}
			}
		}
	}
}
int qp(int ss,int bb)
{
	int dans=1;
	for (int i=1; i<=ss; i++)
	{
		dans=dans*bb%mod;
	}
	return dans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c;
	cin>>c;
	cin>>t;
	while (t--)
	{
		tot=0;
		memset(b,-1,sizeof(b));
		cin>>n>>p;
		for (int i=1; i<=n; i++)
		{
			cin>>a[i];
		}
		dfs();
		int ans=0;
		for (int i=1;i <=tot; i++)
		{
			int tans=0;
			for (int j=1; j<=n; j++)
			{
				tans+=b[i][j];
			}
			ans=(ans+qp(tans,p))%mod;
		}
		cout<<ans<<'\n';
	}
}
