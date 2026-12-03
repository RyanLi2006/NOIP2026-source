#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20;
int a[N],b[N],n,Q;
vector<int>G[N];
int f[N][N];
void dfs1(int x,int xfa)
{
	int ma1=0,ma2=0,ma3=0;
	int id1=0,id2=0,id3=0;
	for(int i:G[x])if(i!=xfa)
	{
		dfs1(i,x);
		if(f[i][x]<ma1)
		{
			ma3=ma2;id3=id2;
			ma2=ma1;id2=id1;
			id1=i,ma1=f[i][x];
		}
		else if(f[i][x]<ma2)
		{
			ma3=ma2;id3=id2;
			id2=i,ma2=f[i][x];
		}
		else if(f[i][x]<ma3)
		{
			id3=i;ma3=f[i][x];
		}
	}
	if(f[xfa][x]<ma1)
	{
		ma3=ma2;id3=id2;
		ma2=ma1;id2=id1;
		id1=xfa,ma1=f[xfa][x];
	}
	else if(f[xfa][x]<ma2)
	{
		ma3=ma2;id3=id2;
		id2=xfa,ma2=f[xfa][x];
	}
	else if(f[xfa][x]<ma3)
	{
		id3=xfa;ma3=f[xfa][x];
	}
	f[x][0]=min(a[x]+ma1+ma2,b[x]);
	for(int i=1;i<=n;i++)
	{
		if(i==id1)f[x][i]=min(a[x]+ma2+ma3,b[x]);
		else if(i==id2)f[x][i]=min(a[x]+ma1+ma3,b[x]);
		else f[x][i]=min(a[x]+ma1+ma2,b[x]);
	}
}
multiset<int>dp;
int cnt;
int dfs2(int x,int xfa,int dep,int s)
{
	for(int i:G[x])if(!((1<<i-1)&s)&&i!=xfa)
	{
		cnt+=2;
		dfs2(i,x,dep+1,s);
	}
	dp.insert(dep);
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int testnum,T;scanf("%lld%lld",&testnum,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1,x,y;i<n;i++)
		{
			scanf("%lld%lld",&x,&y);
			G[x].push_back(y);
			G[y].push_back(x);
		}
		dfs1(1,0);
		int ans=1ll<<60;
		while(Q--)
		{
			int w,r;scanf("%lld%lld",&w,&r);
			for(int s=0;s<(1<<n);s++)
			{
				bool pd=0;
				for(int i=1;i<=n;i++)
				{
					cnt=0;dfs2(i,0,0,s);
					for(int i=1;i<=r;i++)cnt-=*dp.begin(),dp.erase(dp.begin());
					if(cnt<=w*2){pd=1;break;}
				}
				if(!pd)continue;
				for(int i=1;i<=n;i++)if((1<<i-1)&s)ans=min(ans,f[i][0]);
			}
			printf("%lld\n",ans);
		}
		puts("");
	}
	return 0;
}
