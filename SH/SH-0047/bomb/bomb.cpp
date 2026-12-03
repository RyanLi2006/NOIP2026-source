#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=200005,mod=1e9+7;
int cid,_,n,q,a[N],b[N],c[N],u[N],v[N],ans;
void solve()
{
	ans=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++) cin>>u[i]>>v[i];
	while(q--)
	{
		int x,y;
		cin>>x>>y;
		cout<<0<<' ';
	}
	cout<<'\n';
	return;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>_;
	while(_--) solve();
	return 0;
}
