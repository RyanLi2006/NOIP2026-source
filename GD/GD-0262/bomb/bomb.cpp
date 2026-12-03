#include<cstdio>
#include<vector>
#include<set>
#include<iostream>
using namespace std;
int n,ans;
const int N=2e5+10,Inf=1e9;
int a[N],b[N],d[N],p[N];
bool bomb[N],used[N];
set<int> arr;
vector<int> G[N];
void work(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
			printf("%d ",p[i]);
		printf("\n");
		int res=0;
		for(int i=1;i<=n;i++)
			d[i]=0;
		for(int i=1;i<=n;i++)
			if(!bomb[p[i]])
				{
					int sum=0,mx1=0,mx2=0;
					for(int j:G[p[i]])
					{
						if(!bomb[j]) 
						{
							sum++;
							if(d[j]>mx1) mx2=mx1,mx1=d[j];
							else if(d[j]>mx2) mx2=d[j];
						}
						if(sum>1) return;
					}
					d[p[i]]=min(a[p[i]]+mx1+mx2,b[p[i]]);
					res=max(res,d[p[i]]);
				}
		ans=min(res,ans);
	}
	else
	{
		for(int i=1;i<=n;i++)
			if(!used[i])
			{
				used[i]=true;
				p[x]=i;
				work(x+1);
				used[i]=false;
			}
	}
	return;
}
void dfs(int u,int w,int r)
{
	if(!w&&!r) work(1);
	if(w)
	{
		for(int v:G[u])
		{
			if(!bomb[v])
			{
				arr.insert(v);
				bomb[v]=true;
				dfs(v,w-1,r);
				arr.erase(v);
				bomb[v]=false;
			}
			else dfs(v,w-1,r);
		}
			
	}
	if(r)
	{
		for(int i:arr)
			dfs(i,w,r-1);
	}
	return;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int q,c,t,u,v,w,r;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++)
		{
			scanf("%d%d",&u,&v);
			G[u].push_back(v);
			G[v].push_back(u);
		}
		for(int i=1;i<=n;i++)
			ans=max(min(a[i],b[i]),ans);
		for(int i=1;i<=q;i++)
		{
			scanf("%d%d",&w,&r);
			if(n>=10)
			{
				printf("%d ",ans);
				continue;
			}
			ans=Inf;
			for(int j=1;j<=n;j++)
			{
				arr.clear();
				arr.insert(j);
				bomb[j]=true;
				dfs(j,w,r);
				bomb[j]=false;
			}
			printf("%d ",ans);
		}
		printf("\n");
	}
	return 0;
}
