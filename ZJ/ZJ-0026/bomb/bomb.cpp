#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+1000;
int testcase,T;
namespace baoli
{
	vector<int>g[N];
	int n,q;
	ll a[N],b[N],as;
	map<vector<int>,ll>mp;
	ll bomb(vector<int>rem)
	{
		if(mp.find(rem)!=mp.end())
		{
			return mp[rem];
		}
		ll res=0x3f3f3f3f3f3f3f3fll;
		//cerr<<"bomb ";
		vector<int>arr;
		for(int i=0;i<rem.size();i++)
		{
			//cerr<<rem[i];
			if(rem[i])
			{
				arr.push_back(i+1);
			}
		}
		//cerr<<"\n";
		do
		{
			vector<set<ll> >S(n+5);
			vector<ll>weili(n+5,0);
			for(int i=0;i<arr.size();i++)
			{
				weili[arr[i]]=min(a[arr[i]],b[arr[i]]);
			}
			ll mx=0;
			vector<int>R=rem;
			for(int i=0;i<arr.size();i++)
			{
				int u=arr[i],ct=0;
				for(int j=0;j<g[u].size();j++)
				{
					if(R[g[u][j]])
					{
						ct++;
					}
				}
				if(ct>1)
				{
					mx=0x3f3f3f3f3f3f3f3fll;
					break;
				}
				R[u]=0;
				mx=max(mx,weili[u]);
				for(int j=0;j<g[u].size();j++)
				{
					int v=g[u][j];
					S[v].insert(weili[u]);
					ll res=a[v];
					set<ll>::iterator it=S[v].end();
					if(it!=S[v].begin())
					{
						it--;
						res+=(*it);
						if(it!=S[v].begin())
						{
							it--;
							res+=(*it);
						}
					}
					res=min(res,b[v]);
					weili[v]=res;
				}
			}
			res=min(res,mx);
			/*
			if(mx==4)
			{
				cerr<<"order ";
				for(int i=0;i<arr.size();i++)
				{
					cerr<<arr[i]<<" ";
				}
			}
			*/
		}
		while(next_permutation(arr.begin(),arr.end()));
		mp[rem]=res;
		//cerr<<" "<<res<<"\n";
		return res;
	}
	void dfs(vector<int>rem,ll w,ll r,int u)
	{
		bool f=1;
		for(int i=0;i<rem.size();i++)
		{
			if(rem[i])
			{
				f=0;
				break;
			}
		}
		if(f||!w)
		{
			as=min(as,bomb(rem));
			return;
		}
		if(w>0)
		{
			for(int i=0;i<g[u].size();i++)
			{
				int v=g[u][i];
				vector<int>R=rem;
				R[v-1]=0;
				dfs(R,w-1,r,v);
			}
		}
		if(r>0)
		{
			for(int i=0;i<rem.size();i++)
			{
				if(!rem[i])
				{
					dfs(rem,w,r-1,i+1);
				}
			}
		}
	}
	void solve()
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld%lld",&a[i],&b[i]);
			g[i].clear();
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			scanf("%d%d",&u,&v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		vector<int>al;
		for(int i=1;i<=n;i++)
		{
			al.push_back(1);
		}
		while(q--)
		{
			ll w,r;
			scanf("%lld%lld",&w,&r);
			as=0x3f3f3f3f3f3f3f3fll;
			for(int i=1;i<=n;i++)
			{
				al[i-1]=0;
				dfs(al,w,r,i);
				al[i-1]=1;
			}
			printf("%lld ",as);
			//cerr<<"\n";
		}
		printf("\n");
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&testcase,&T);
	while(T--)
	{
		baoli::solve();
	}
	return 0;
}
