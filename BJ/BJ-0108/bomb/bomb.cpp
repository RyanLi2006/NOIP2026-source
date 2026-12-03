#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
vector<int> edge[N];
int a[N],b[N],dp[N];
int n,q,w,r;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int ci,T;
	cin>>ci>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			edge[u].push_back(v),edge[v].push_back(u);
		}
		while(q--)
		{
			cin>>w>>r;
			int ans=2e9;
			for(int s=0;s<(1<<n);s++)
			{
				if(__builtin_popcount(s)>w+r) continue;
				int fg=1;
				for(int u=1;u<=n;u++)
					for(int v:edge[u])
						if((s&(1<<(u-1)))&&!(s&(1<<(v-1))))
							fg=0;
				if(fg)
				{
					int res=0;
					queue<int> q;
					for(int i=1;i<=n;i++)
					{
						if(s&(1<<(i-1))) continue;
						res=max(res,a[i]);
					}
					ans=min(ans,res);
				}
			}
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
