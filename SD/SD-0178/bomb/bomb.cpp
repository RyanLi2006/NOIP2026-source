#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se seond
const int N=2e5+10;
const int P=1e9+7;

int n,q;

void solve()
{
	int ans=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		int a,b;
		cin>>a>>b;
		ans=max(ans,b);
	}
	for(int i=1,u,v;i<n;i++)cin>>u>>v;
	for(int i=1;i<=q;i--)
	{
		int w,j;
		cin>>w>>j;
		cout<<ans<<' ';
	}
	cout<<'\n';
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

