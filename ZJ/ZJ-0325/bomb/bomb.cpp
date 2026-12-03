//1.核心：拆弹策略，使降低的威力值最大 
//1.1：可以重复经过节点，但不走回头路
//1.2： 
//
//树上DP？
//dp[i]：拆除i节点所能降低的总威力大小 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxN=2010;
vector<int> G[maxN];
int flag[maxN],aft[maxN],ex[maxN];
int a[maxN],b[maxN];
int n,q,ans;
int exp(int now,int M,int sum)
{
	if(M==0)
	{
		return sum;
	}
	for(auto nxt:G[now])
	{
		if(flag[nxt]==1||aft[nxt]==1) continue;
		int cnt=0;
		int max1=0;
		int max2=0;
		for(auto nxtnxt:G[nxt])
		{
			if(!flag[nxtnxt]&&!aft[nxtnxt]) cnt++;
			else
			{
				if(ex[nxtnxt]>max1)
				{
					max2=max1;
					max1=ex[nxtnxt];
				}
				else if(ex[nxtnxt]>max2)
				{
					max2=ex[nxtnxt];
				}
			}
		}
		if(cnt>=2) continue;
		
		aft[nxt]=1;
		ex[nxt]=a[nxt]+max1+max2;
		return exp(nxt,M-1,sum+min(b[nxt],sum+ex[nxt])); 
		aft[nxt]=0;
	}
}
int calc(int M)
{
	int ansC=LONG_LONG_MAX;
	for(int now=1;now<=n;now++)
	{
		if(flag[now]==1) continue;
		int cnt=0;
		for(auto nxt:G[now])
		{
			if(!flag[nxt]) cnt++;
		}
		if(cnt>=2) continue;
		
		aft[now]=1;
		ex[now]=a[now];
		ansC=min(ansC,exp(now,M-1,a[now]));
		aft[now]=0;
	}
	return ansC;
}
void dfs(int now,int w,int r,int W,int R)
{
	if(w==W&&r==R)
	{
		ans=min(ans,calc(n-(W+1)));
		return ;
	}
//	move
	if(w<W)
	{
		for(auto nxt:G[now])
		{
			flag[nxt]=1;
			ex[nxt]=0;
			
			dfs(nxt,w+1,r,W,R);
			
			flag[nxt]=0;
			ex[nxt]=a[nxt];
		}
		
	}
//	transport
	if(r<R)
	{
		for(int i=1;i<=n;i++)
		{
			if(flag[i])
				dfs(i,w,r+1,W,R);
		}
	}
}
void exec()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i< n;i++)
	{
		int u,v;
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	
	for(int i=1;i<=q;i++)
	{
		int w,r;
		cin>>w>>r;
		
		ans=LONG_LONG_MAX;
		for(int i=1;i<=n;i++)
		{
			flag[i]=1;
			dfs(i,0,0,w,r);
			flag[i]=0;
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) exec();
	
	return 0;
}

