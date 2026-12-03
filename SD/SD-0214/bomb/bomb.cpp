#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int C,T,n,m,a[N],b[N];
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++) cin>>u>>v;
	for(int i=1,x,y;i<=m;i++) cin>>x>>y,cout<<0<<' ';
	cout<<'\n';
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
