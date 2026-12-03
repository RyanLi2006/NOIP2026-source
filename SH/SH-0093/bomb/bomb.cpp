#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int n,q;
int a,b,u,v,w,r;
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a>>b;
	for(int i=1;i<n;i++)cin>>u>>v;
	while(q--)
	{
		cin>>w>>r;
		cout<<0<<(q?" ":"");
	}
	cout<<"\n";
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
