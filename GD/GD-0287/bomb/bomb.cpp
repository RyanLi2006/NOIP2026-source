#include<cstdio>
#include<vector>
#include<queue>
#define ll long long int 
using namespace std;
const ll Inf=1e16;
const int N=2e5;
struct edge
{
	int to,nxt;
}e[2*N+5];
int lst[N+5],cnt;
bool bz[N+5];
vector<int> g[N+5];
int d[N+5];
struct node
{
	ll x,y;
}a[N+5];
ll fmx[N+5],smx[N+5];
queue<int> q;
int n;
ll ans;
void ad(int x,int y)
{
	e[++cnt]={y,lst[x]};
	lst[x]=cnt;
}
void chck()
{
	for(int i=1;i<=n;i++)
	{
		d[i]=fmx[i]=smx[i]=0,g[i].clear();
	}
	for(int x=1;x<=n;x++)
	{
		if(!bz[x])
		{
			for(int i=lst[x];i;i=e[i].nxt)
			{
				int y=e[i].to;
				if(!bz[y])
				{
					g[x].push_back(y);
					d[x]++;
				}
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if((d[i]<=1)&&(!bz[i]))
		{
			q.push(i);
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		if(!bz[i])
//		{
//			printf(" %d %d\n",i,d[i]);
//		}
//	}
//	printf("\n");
	ll s=0;
	while(!q.empty())
	{
		int x=q.front();
		q.pop();
		ll vl=min(a[x].x+fmx[x]+smx[x],a[x].y);
//		printf("x=%d  %lld\n",x,vl);
		s=max(s,vl);
		for(int i=lst[x];i;i=e[i].nxt)
		{
			int y=e[i].to;
			if(!bz[y])
			{
				d[y]--;
				if(vl>fmx[y])
				{
					smx[y]=fmx[y];
					fmx[y]=vl;
				}
				else
				{
					if(vl>smx[y])
					{
						smx[y]=vl;
					}
				}
				if(d[y]==1)
				{
					q.push(y);
				}
			}
		}
	}
	ans=min(ans,s);
//	printf("   s=%lld\n",s);
}
void dfs(int x,int s1,int s2)
{
	if(!s1)
	{
		chck();
	}
	for(int i=lst[x];i;i=e[i].nxt)
	{
		int y=e[i].to;
		if(s1)
		{
			int nw=bz[y];
			bz[y]=1;
			dfs(y,s1-1,s2);
			if(ans==0)
			{
				return ;
			}
			bz[y]=nw;
		}
		if(s2&&bz[y])
		{
			dfs(y,s1,s2-1);
			if(ans==0)
			{
				return ;
			}
		}
	}
}
void slv()
{
	int m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		lst[i]=0;
	}
	cnt=0;
	for(int i=1;i<n;i++)
	{
		int u,v;
		scanf("%d%d",&u,&v);
		ad(u,v),ad(v,u);
	}
	for(int i=1;i<=m;i++)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		ans=Inf;
		for(int j=1;j<=n;j++)
		{
			for(int k=1;k<=n;k++)
			{
				bz[k]=0;
			}
			bz[j]=1;
			dfs(j,x,y);
		}
		printf("%lld ",ans);
	}
	printf("\n");
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int i=1;i<=T;i++)
	{
		slv();
	}
	return 0;
}
