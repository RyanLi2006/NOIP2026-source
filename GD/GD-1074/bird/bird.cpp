#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod=1e9+7;
int C,T,n,m,a[10],f[50],g[10];
bool vis[120000];
queue<int> q;

void bfs()
{
	int sx=0;
	for(int i=0;i<n;i++) sx+=g[i]*a[i];
	memset(vis,false,sizeof(vis));
	vis[sx]=true;
	q.push(sx);
	while(q.size())
	{
		int x=q.front();
		q.pop();
		for(int l=0;l<n;l++)
			for(int r=l;r<n;r++)
				for(int k=l+1;k<=r+1;k++)
				{
					int y=x;
					for(int i=l;i<=r;i++)
					{
						int t=x/g[i]%(n+1);
						y+=(k-t)*g[i];
					}
					if(!vis[y]) vis[y]=true,q.push(y);
				}
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;	
	while(T--)
	{
		cin>>n>>m;
		for(int i=0;i<n;i++) cin>>a[i];
		f[0]=g[0]=1;
		for(int i=1;i<50;i++) f[i]=f[i-1]*m%mod;
		for(int i=1;i<=n;i++) g[i]=g[i-1]*(n+1);
		bfs();
		int ans=0;
		for(int i=0;i<g[n];i++)
		{
			if(!vis[i]) continue;
			int sumx=0;
			for(int j=0;j<n;j++)
			{
				int t=i/g[j]%(n+1);
				sumx+=t;
			}
			(ans+=f[sumx])%=mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
