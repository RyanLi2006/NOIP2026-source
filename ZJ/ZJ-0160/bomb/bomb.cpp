#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,T,n,q,a[maxn],b[maxn],f[maxn],ans;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			ans+=b[i];
		}
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++)f[i]=f[i-1]+b[n-i+1];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<ans-f[min(w+1,n)]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
