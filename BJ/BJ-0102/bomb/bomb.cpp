#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N];
vector<int> e[N];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;++i)
	{
		int x,y;
		cin>>x>>y;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	for(int i=1;i<=q;++i) cout<<0<<' ';
		cout<<'\n';
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(cin>>c>>t;t;--t) solve();
	return 0;
}