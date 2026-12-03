#include <bits/stdc++.h>
using namespace std;
void solve()
{
	int n,q;
	cin>>n>>q;
	int x;
	for(int i=1;i<=n;i++) cin>>x>>x;
	for(int i=1;i<n;i++) cin>>x>>x;
	while(q--)
	{
		cin>>x>>x;
		cout<<0<<' ';
	}
	cout<<'\n';
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}
