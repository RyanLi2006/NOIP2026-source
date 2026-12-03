#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define int long long
int C,_;
int n,q;
const int N = 510;
int a[N],b[N];
vector<int> e[N];
void solve1(int x)
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
	}
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		e[u].pb(v);
		e[v].pb(u);
	}
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		
	}
}
signed main()
{
 	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>_;
	while(_--) solve1();
	return 0;
}

