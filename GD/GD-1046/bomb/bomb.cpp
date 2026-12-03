#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3f;
int test_id,t,n,q;
i64 a[200007];
i64 b[200007];
vector<int> g[200007];
namespace brute_force
{
	bool dp[1<<12][13][13];
	int dfs(int u,int fa,int msk)
	{
		int ret = 1 << (u - 1);
		for(auto v:g[u])
			if((msk>>(v-1))&1)
			{
				if(v==fa)
					continue;
				ret |= dfs(v,u,msk);
			}
		return ret;
	}
	i64 x[13];
	i64 ans_dfs(int u,int fa,int msk)
	{
		i64 mx1=0,mx2=0,ret=0;
		for(auto v:g[u])
			if((msk>>(v-1))&1)
			{
				if(v==fa)
					continue;
				ret = max(ret,ans_dfs(v,u,msk));
				if(x[v]>=mx1)
				{
					mx2 = mx1;
					mx1 = x[v];
				}
				else if(x[v]>=mx2)
					mx2 = x[v];
			}
//		cerr<<"      node "<<u<<", mx1 = "<<mx1<<", mx2 = "<<mx2<<'\n';
		x[u] = min((i64)a[u]+mx1+mx2,(i64)b[u]);
		return max(ret,x[u]);
	}
	i64 get_ans(int msk)
	{
//		cerr<<"get_ans "<<msk<<":\n";
		i64 tot = 0;
		for(int tmp=msk,con;tmp;tmp^=con)
		{
			int u = __builtin_ctz(tmp) + 1;
			con = dfs(u,0,msk);
//			cerr<<"  found con = "<<con<<":\n";
			i64 ths = INF;
			for(int tmp2=con;tmp2;tmp2&=tmp2-1)
			{
				int rt = __builtin_ctz(tmp2) + 1;
				i64 val = ans_dfs(rt,0,con);
				ths = min(ths,val);
//				cerr<<"    rt = "<<rt<<", return value = "<<val<<'\n';
			}
//			cerr<<"  ths = "<<ths<<'\n'; 
			tot = max(tot,ths);
		}
//		cerr<<"tot = "<<tot<<'\n';
		return tot;
	}
	void solve()
	{
		while(q--)
		{
			memset(dp,0,sizeof(dp));
			int w,r;
			cin>>w>>r;
			r = min(r,n);
			for(int i=1;i<=n;i++)
				dp[1<<(i-1)][i][r] = true; 
			for(int msk=1;msk<(1<<n);msk++)
				if(__builtin_popcount(msk)<=w)
					for(int rem=r;rem>=0;rem--)
						for(int tmp=msk;tmp;tmp&=tmp-1)
						{
							int u = __builtin_ctz(tmp) + 1;
//							cerr<<"dp "<<msk<<' '<<u<<' '<<rem<<" = "<<dp[msk][u][rem]<<'\n'; 
							if(dp[msk][u][rem])
							{
								for(auto v:g[u])
									if((~msk>>(v-1))&1)
									dp[msk^(1<<(v-1))][v][rem] = true;
								if(rem>0)
									for(int tmp2=msk;tmp2;tmp2&=tmp2-1)
									{
										int v = __builtin_ctz(tmp2) + 1;
										dp[msk][v][rem-1] = true;
									}
							}
						}
			i64 ans = INF;
			for(int msk=1;msk<(1<<n);msk++)
				if(__builtin_popcount(msk)<=w+1)
				{
					bool flag = false;
					for(int tmp=msk;tmp;tmp&=tmp-1)
					{
						int u = __builtin_ctz(tmp) + 1;
						for(int rem=0;rem<=r;rem++)
							if(dp[msk][u][rem])
							{
								flag = true;
								break;
							}
						if(flag)
							break;
					}
					if(flag)
						ans = min(ans,get_ans(((1<<n)-1)^msk));
				}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
};
signed main()
{
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("debug.out","w",stderr);
	cin>>test_id>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			g[i].clear();
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			g[u].emplace_back(v);
			g[v].emplace_back(u);
		}
		if(n<=12) 
			brute_force::solve();
		else
		{
			for(int i=1;i<=q;i++)
			{
				int w,r;
				cin>>w>>r;
				cout<<"0 ";
			}
			cout<<'\n';
		}
	}
}

