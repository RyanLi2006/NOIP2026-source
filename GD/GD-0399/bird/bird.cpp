#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5005;
const int mod=1e9+7;
int n,p,a[maxn];
bool vis[200005];
int mul[maxn];
void solve()
{
	for(int i=0;i<=n*n*n*n*n*n;i++)
	{
		vis[i]=0;
	}
	cin>>n>>p;
	mul[0]=1;
	for(int i=1;i<=(n+1)*(n+1);i++)
	{
		mul[i]=mul[i-1]*p%mod;
	}
	int s=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s=s*(n+1)+a[i];
	}
	queue<int> q;
	q.push(s);
	int now=0,ans=0;
	while(!q.empty())
	{
		int u=q.front(),c[7],d[7],sum=0;
		c[1]=c[2]=c[3]=c[4]=c[5]=c[6]=0;
		d[1]=d[2]=d[3]=d[4]=d[5]=d[6]=0;q.pop();
		if(vis[u]==1)continue;
		vis[u]=1;
		for(int i=n;i>=1;i--)
		{
			d[i]=u%(n+1);u/=n+1;
			sum+=d[i];
//			cout<<d[i]<<' ';
		}
//		cout<<mul[sum]<<'\n';
		(ans+=mul[sum])%=mod;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					for(int l=1;l<=n;l++)
					{
						c[l]=d[l];
					}
					for(int l=j;l<=k;l++)
					{
						c[l]=i;
					}
					int now=0;
					for(int l=1;l<=n;l++)
					{
						now=now*(n+1)+c[l];
					}
					if(vis[now]==1)continue;
					q.push(now);
				}
			}
		}
	}
	cout<<ans<<'\n';
}
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
}
