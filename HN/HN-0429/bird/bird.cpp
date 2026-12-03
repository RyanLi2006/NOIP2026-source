#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1005;
const int mod=1e9+7;
const int V=3e7+5;
int n,p,c,t,a[N],hsh,pw[N],sum,b[N];
bool vis[V];
void bfs(int hsh)
{
	queue<int>q;
	q.push(hsh);
	while(!q.empty())
	{
		int x=q.front();
		q.pop();
		if(vis[x])continue;
		vis[x]=1;
		int mul=0;
		for(int i=1;i<=n;i++)a[i]=x%(n+1),x/=(n+1),mul+=a[i];
		sum=(sum+pw[mul])%mod;
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				for(int val=l;val<=r;val++)
				{
					for(int i=1;i<=n;i++)b[i]=a[i];
					for(int i=l;i<=r;i++)b[i]=val;
					int now=0;
					for(int i=n;i>=1;i--)now=now*(n+1)+b[i];
					q.push(now);
				}
			}
		}
	}
}
void solve()
{
	sum=0;
	memset(vis,0,sizeof(vis));
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	int hsh=0;
	for(int i=n;i>=1;i--)hsh=hsh*(n+1)+a[i];
	bfs(hsh);
	cout<<sum<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
