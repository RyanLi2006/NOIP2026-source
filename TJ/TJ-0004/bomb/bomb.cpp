#include <bits/stdc++.h>
using namespace std;
int n,q;
vector<int> e[200005];
long long a[200005],b[200005];
long long c[4096];
int dis[15][15];
int dp[4096][15][15];
void dfs(int id,int start,int last)
{
	for(int i:e[id])
		if(i!=last)
		{
			dis[start][i]=dis[start][id]+1;
			dfs(i,start,id);
		}
}
void zhuanyi(int &a,int b)
{
	a=min(a,b);
}
void mian()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i]; 
	for(int i=1;i<=n;i++)
		e[i].clear();
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for(int i=1;i<=n;i++)
	{
		dis[i][i]=0;
		dfs(i,i,0);
	}
	for(int i=0;i<(1<<n);i++)
	{
		c[i]=0;
		long long in[15]={0},w[15]={0},fst[15]={0},sec[15]={0};
		queue<int> q;
		for(int j=1;j<=n;j++)
			if((i&(1<<(j-1)))==0)//未被删除 
			{
				for(int k:e[j])
					in[k]++;
			}
		for(int j=1;j<=n;j++)
			if(((i&(1<<(j-1)))==0)&&in[j]<=1)
				q.push(j),in[j]=0x3f3f3f3f;
		while(!q.empty())
		{
			int t=q.front();
			q.pop();
			w[t]=min(a[t]+fst[t]+sec[t],b[t]);
			c[i]=max(c[i],w[t]);
			for(int k:e[t])
				if((i&(1<<(k-1)))==0) 
				{
					in[k]--;
					if(w[t]>=fst[k])
						sec[k]=fst[k],fst[k]=w[t];
					else if(w[t]>=sec[k])
						sec[k]=w[t];
					if(in[k]<=1)
						q.push(k),in[k]=0x3f3f3f3f;
				}
		}
	}
	for(int i=0;i<(1<<n);i++)
		for(int j=0;j<=n;j++)
			for(int k=0;k<=n;k++)
				dp[i][j][k]=0x3f3f3f3f;
	for(int i=0;i<n;i++)
		dp[1<<i][0][i]=0;
	for(int i=0;i<(1<<n);i++)
		for(int j=0;j<=n;j++)
			for(int now=0;now<=n;now++)
			{
				if(dp[i][j][now]==0x3f3f3f3f)
					continue;
				bool flag[15]={false};
				for(int k=1;k<=n;k++)
					if((i&(1<<(k-1))))
						for(int s:e[k])
							flag[s]=1;
				for(int k=1;k<=n;k++)
					if((i&(1<<(k-1)))==0&&&flag[k])
					{
						int d=dis[now][k];
						zhuanyi(dp[i+(1<<(k-1))][j][k],dp[i][j][now]+d);
						zhuanyi(dp[i+(1<<(k-1))][j+1][k],dp[i][j][now]+1);
					}
			}
	for(int i=1;i<=q;i++)
	{
		int u,v;
		cin>>u>>v;
		long long ans=1e16;
		for(int j=0;j<(1<<n);j++)
			for(int k=0;k<=v&&k<=n;k++)
				for(int s=1;s<=n;s++)
					if(dp[j][k][s]<=u)
						ans=min(ans,c[j]);
		cout<<ans<<" ";
	}
	cout<<"\n";
	return ;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int ID,t;
	cin>>ID>>t;
	for(int i=1;i<=t;i++)
		mian();
	return 0;
}
//现在是 12:51:19 
//我放弃了
//预期得分 100+100+0+0=200
//一个暴力都没有打出
//我实在是无法期待这样的分数能上队线
