#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+10;
int a[N], x[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		unordered_map<int, int> mp;
		int n, q, mn=1e18;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i], mn=min(mn, a[i]);
		for(int i=1;i<=n;i++) cin>>x[i], mp[x[i]]=a[i];
		while(q--)
		{
			int ans, pos, lim, dir=1, now=0;
			cin>>ans>>pos>>lim;
			vector<int> v;
			for(int i=1;i<=n;i++) v.push_back(x[i]);
			while(now<=lim)
			{
				if(dir)
				{
					int to=upper_bound(v.begin(), v.end(), pos)-v.begin();
					if(to==(int)v.size()) break;
					now+=v[to]-pos;
					pos=v[to];
					if(now>lim) break;
					if(ans>=mp[v[to]]) ans+=mp[v[to]], v.erase(v.begin()+to);
					else
					{
						dir=0;
						to=lower_bound(v.begin(), v.end(), pos)-v.begin()-1;
						if(to!=-1&&ans<mp[v[to]]) break;
					}
				}
				else 
				{
					int to=lower_bound(v.begin(), v.end(), pos)-v.begin()-1;
					if(to==-1) break;
					now+=pos-v[to];
					pos=v[to];
					if(now>lim) break;
					if(ans>=mp[v[to]]) ans+=mp[v[to]], v.erase(v.begin()+to);
					else
					{
						dir=1;
						to=upper_bound(v.begin(), v.end(), pos)-v.begin();
						if(to!=(int)v.size()&&ans<mp[v[to]]) break;
					}
				}
			}
			cout<<ans;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}