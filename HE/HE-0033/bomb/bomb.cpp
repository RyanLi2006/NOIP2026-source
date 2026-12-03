#include<bits/stdc++.h>
#define int long long
using namespace std;
queue<int> q;
int ans,vis[400005],a[400005],maxx,b[400005],c,t,n,qq,w,rr,sum[400005],dis[400005],cnt,nxt[400005],head[200005],to[400005];
void add(int u,int v)
{
	cnt++;
	nxt[cnt]=head[u];
	to[cnt]=v;
	head[u]=cnt;
}
bool cmp(int x,int y)
{
	return x>y;
}
bool check(int x)
{
	if(x>=2)
	{
		if(sum[x]<=w&&sum[x]-dis[1]-dis[2]<=w-sum[x]+rr)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	else
	{
		if(dis[1]<=w)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int x;
		cin>>n>>qq;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			if(maxx<a[i])
			{
				maxx=a[i];
				x=i;
			}
		}
		sort(a+1,a+1+n);
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		q.push(x);
		memset(dis,0x3f,sizeof(dis));
		dis[x]=0;
		while(!q.empty())
		{
			int u=q.front();
			q.pop();
			if(vis[u])
			{
				continue;
			}
			vis[u]=1;
			for(int i=head[u];i;i=nxt[i])
			{
				int v=to[i];
				if(vis[v])
				{
					continue;
				}
				q.push(v);
				dis[v]=min(dis[u]+1,dis[v]);
			}
		}
		sort(dis+1,dis+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+dis[i];
		}
		while(qq--)
		{
			cin>>w>>rr;
			int l=1,r=n;
			ans=0;
		    while(l<=r)
		    {
		    	int mid=(l+r)>>1;
		    	if(check(mid))
		    	{
		    		l=mid+1;
		    		ans=mid;
				}
				else
				{
					r=mid-1;
				}
			}
			cout<<a[n-ans]<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
