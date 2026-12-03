#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,n,q,ans[200005],res=0;
ll wyb[200005],sum=0,p[200005];
bool vis[200005],vs[200005],flag[200005];
struct bmb{ll a,b,sj;}zd[200005];
ll head[200005],cnt=0;
struct edge{ll v,nxt;}e[400005];
void add(ll u,ll v)
{
	e[++cnt]={v,head[u]};
	head[u]=cnt;
}
void dfs2(ll x)
{
	if(x>sum)
	{
		for(int i=1;i<=n;i++)
		{
			flag[i]=vis[i];
			zd[i].sj=zd[i].a;
		}
		for(int i=1;i<=sum;i++)
		{
			ll tj=0;
			for(int j=head[p[i]];j;j=e[j].nxt) if(flag[e[j].v]==0)tj++;
			if(tj>1) return;
			ll x1=0,x2=0,k=0;
			for(int j=head[p[i]];j;j=e[j].nxt)
			{
				if(flag[e[j].v]==1)
				{
					k++;
					if(zd[e[j].v].sj>x1)
					{
						x2=x1;
						x1=zd[e[j].v].sj;
					}
					else
					{
						if(zd[e[j].v].sj>x2) x2=zd[e[j].v].sj;
					}
				}
			}
			if(k>=2) zd[p[i]].sj=min(zd[p[i]].a+x1+x2,zd[p[i]].b);
			else if(k==1) zd[p[i]].sj=min(zd[p[i]].a+x1,zd[p[i]].b);
			else zd[p[i]].sj=min(zd[p[i]].a,zd[p[i]].b);
			flag[p[i]]=1;
		}
		ll mn=0;
		for(int i=1;i<=n;i++) mn=max(mn,zd[i].sj);
		res=min(res,mn);
		return;
	}
	for(int i=1;i<=sum;i++)
	{
		if(!vs[i])
		{
			vs[i]=1;p[x]=i;
			dfs2(x+1);
			vs[i]=0;p[x]=i;
		}
	}
}
void dfs(ll u,ll yd,ll cs)
{
	if(yd==0&&cs==0)
	{
		sum=0;
		for(int i=1;i<=n;i++)
		{
			if(vis[i]==0) wyb[++sum]=i;
			p[i]=0;vs[i]=0;
		}
		dfs2(1);
		return;
	}
	if(yd>0)
	{
		for(int i=head[u];i;i=e[i].nxt)
		{
			vis[e[i].v]=1;
			dfs(e[i].v,yd-1,cs);
			vis[e[i].v]=0;
		}
	}
	if(cs>0)
	{
		for(int i=1;i<=n;i++)
		{
			if(vis[i]) dfs(i,yd,cs-1);
		}
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld%lld",&zd[i].a,&zd[i].b);
			head[i]=0;zd[i].sj=zd[i].a;
		}
		for(int i=1;i<n;i++)
		{
			ll x,y;
			scanf("%lld%lld",&x,&y);
			add(x,y);add(y,x);
		}
		for(int g=1;g<=q;g++)
		{
			ll w,r;scanf("%lld%lld",&w,&r);
			ans[g]=1e18;res=1e18;
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++) vis[j]=0;
				vis[i]=1;
				dfs(i,w,r);
			}
			ans[g]=res;
		}
		for(int i=1;i<=q;i++) printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}
