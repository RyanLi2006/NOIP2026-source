//·ÅÆúÁË 

#include<bits/stdc++.h>
using namespace std;



namespace solve
{
	
	void dfs(vector<int> V,vector<int> &A)
	{
		
	}
	long long solve(int S)//lefted
	{
		long long ans=0;
		for(int i=1;i<=n;i++)if(((S>>i)&1)&&!vis[i])
		{
			vector<int> V;
			dfs0(i,S,V);
			ans+=dfs(V,V);
		}
		return ans;
	}
}
int main()
{
	//freopen
	int T;scanf("%*d %d",&T);while(T--)
	{
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d %d",a+i,b+i);
		memset(dis,0x3f,sizeof(dis))
		for(int i=1,u,v;i<n;i++)scanf("%d %d",&u,&v),g[u].push_back(v),g[v].push_back(u),dis[u][v]=dis[v][u]=1;
		for(int k=1;k<=n;k++)
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					dis[i][j]=min(dis[i][j],dis[i][k]+dis[k][j]);
				}
			}
		}
		memset(f,0x3f,sizeof(f));
		for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)f[j][i][1<<(i-1)]=0;
		for(int x=0;x<n;x++)
		{
			for(int S=1;S<(1<<n);S++)
			{
				memset(tmp,0,sizeof(tmp));
				for(int j=1;j<=n;j++)if((S>>(j-1))&1)
				{
					for(int k:g[j])tmp[k]=true;
					for(int k=1;k<=n;k++)if((S>>(k-1))&1)f[x+1][k][S]=min(f[x+1][k][S],f[x][j][S]);
				}
				for(int k=1;k<=n;k++)if(tmp[k]&&!((S>>(k-1))&1))
				for(int j=1;j<=n;j++)if((S>>(j-1))&1)f[x][k][S|(1<<(k-1))]=min(f[x][k][S|(1<<(k-1))],f[x][j][S]+dis[j][k]);
			}
		}
		memset(vis,0,sizeof(vis));
		long long ans=0x3f3f3f3f3f3f3f3fll;
		while(q--)
		{
			int w,r;scanf("%d %d",&w,&r),r=min(r,n);
			for(int S=1;S<(1<<n);S++)
			{
				ff[S]=false;
				for(int i=1;i<=n;i++)if(f[r][i][S])ff[S]=true;
//				if(fl)
//				{
//					ans=min(ans,);
//				}
			}
			for(int S=1;S<(1<<n);S++)if(ff[S])
			{
				for(int T=(S-1)&S;T;T=(T-1)&S)ff[T]=false;
			}
			for(int S=1;S<(1<<n);S++)if(ff[S])
			{
				if(!vis[S])val[S]=solve::solve((((1<<n)-1)^S)<<1),vis[S]=true;
				ans=min(ans,val[S]);
			}
		}
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++)g[i].clear();
	}
	return 0;
}
