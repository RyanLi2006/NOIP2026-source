#include <bits/stdc++.h>
using namespace std;

const int N=2005;

vector<int> g[N];
int a[N], b[N], fa[N], son[N], dist[N], val[N*2], q[N];
int head[N], nex[N*2], to[N*2], indx;
bool ban[N*2];

void add_edge(int x,int y)
{
	indx++;
	nex[indx]=head[x];
	to[indx]=y;
	head[x]=indx;
}

int point[N], cnt, n;

void dfs1(int x,int fa)
{
	point[++cnt]=x;
	for(int i=head[x];i;i=nex[i])
	{
		int y=to[i];
		if(y!=fa)
			dfs1(y,x);
	}
}

int dfs2(int x,int fa)
{
	int Max1=0, Max2=0;
	for(int i=head[x];i;i=nex[i])
	{
		int y=to[i];
		if(y!=fa && !ban[i])
		{
			int val=dfs2(y,x);
			if(val>Max1)
				Max2=Max1, Max1=val;
			else
				Max2=max(Max2,val);
		}
	}
	return max(Max1,min(Max1+Max2+a[x],b[x]));
}

int bfs(int x)
{
	memset(dist,-1,sizeof(dist));
	int l=1, r=0;
	q[++r]=x, dist[x]=0;
	while(l<=r)
	{
		int x=q[l++];
		for(auto to:g[x])
			if(dist[to]==-1)
			{
				dist[to]=dist[x]+1;
				q[++r]=to;
			}
	}

	int b=1;
	for(int i=1;i<=n;i++)
		if(dist[i]>dist[b])
			b=i;
	return b;
}

void dfs3(int x)
{
	for(auto to:g[x])
		if(to!=fa[x])
		{
			fa[to]=x;
			dfs3(to);
			if(dist[to]+1>dist[x])
				dist[x]=dist[to]+1, son[x]=to;
		}
}

bool check(int lim,int w,int r)
{
	r++;
	for(int i=1;i<=n;i++)
		g[i].clear();

	int cnt=0;
	for(int i=2;i<=indx;i+=2)
	{
		if(min(val[i],val[i^1])>lim)
		{
			g[to[i]].push_back(to[i^1]);
			g[to[i^1]].push_back(to[i]);
			cnt++;
		}
	}

	for(int i=1;i<=n;i++)
		if(g[i].size())
		{
			int rt=bfs(i);
			memset(dist,0,sizeof(dist));
			dfs3(rt);
			vector<int> buc;
			for(int i=1;i<=n;i++)
				if(son[fa[i]]!=i || i==rt)
					buc.push_back(dist[i]+(i!=rt));
			sort(buc.begin(),buc.end(),greater<int>());

			int tot=0;
			for(int i=0;i<min((int)buc.size(),r);i++)
				tot += buc[i];
			return cnt*2-tot<=w;
		}
	return true;
}

void work()
{
	int q;
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%d %d",&a[i],&b[i]);

	memset(head,0,sizeof(head));
	indx=1;
	for(int i=1;i<n;i++)
	{
		int x,y;
		scanf("%d %d",&x,&y);
		add_edge(x,y);
		add_edge(y,x);
	}

	for(int i=2;i<=indx;i++)
	{
		ban[i]=ban[i^1]=true;
		cnt=0, dfs1(to[i],to[i^1]);
		val[i]=0x3f3f3f3f;
		for(int j=1;j<=cnt;j++)
			val[i]=min(val[i],dfs2(point[j],-1));
		ban[i]=ban[i^1]=false;
	}

	for(int i=1;i<=q;i++)
	{
		int w,R;
		scanf("%d %d",&w,&R);
		int l=0, r=1000000000, ans=-1;
		while(l<=r)
		{
			int mid=(l+r)/2;
			if(check(mid,w,R))
				ans=mid, r=mid-1;
			else
				l=mid+1;
		}
		printf("%d ",ans);
	}
	printf("\n");
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
		work();
	return 0;
}