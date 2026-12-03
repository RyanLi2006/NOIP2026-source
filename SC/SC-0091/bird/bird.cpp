#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mxn=5003;
const int md=1e9+7;
int n,p,a[mxn],pw[mxn*mxn],ans;
map <int,bool> mp;
inline int ghs()
{
	int ret=0;
	for (int i=1;i<=n;i++) ret=(ret*23+a[i]+1)%md;
	return ret;
}
inline void dfs(int step)
{
	int des=ghs();
	if (!mp[des])
	{
		mp[des]=1;
		int s=0;
		for (int i=1;i<=n;i++) s+=a[i];
		ans=(ans+pw[s])%md;
	}
	else return void();
	if (step>102400) return void();
	for (int val=1;val<=n;val++)
	{
		for (int l=1;l<=val;l++)
		{
			for (int r=val;r<=n;r++)
			{
				vector <int> vec;
				for (int i=1;i<=n;i++) vec.emplace_back(a[i]);
				for (int i=l;i<=r;i++) a[i]=val;
				dfs(step+1);
				for (int i=1;i<=n;i++) a[i]=vec[i-1];
			}
		}
	}
}
void solve()
{
	mp.clear(); 
	cin>>n>>p;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=0;i<=n*n;i++) pw[i]=(i?pw[i-1]*p%md:1);
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; cin>>c>>t;
	while (t--) solve();
	return 0;
}