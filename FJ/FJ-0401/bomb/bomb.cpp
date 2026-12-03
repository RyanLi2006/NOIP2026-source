#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll N = 2e5+10;
ll c,t,n,q,base[N],enlarge[N];
vector<ll> G[N];
bool vis[N];
struct node{
	ll base,large;
}dot[N];
bool cmp(node x,node y)
{
	return x.base < y.base;
}
void solve()
{
	
	for(int i = 1;i <= n;i++)
		while(!G[i].empty()) G[i].pop_back();
	cin>>n>>q;
	for(int i = 1;i <= n;i++)
		cin>>dot[i].base>>dot[i].large;
	for(int i = 1;i < n;i++)
	{
		ll a,b;
		cin>>a>>b;
		G[a].push_back(b);
		G[b].push_back(a);
	}
	sort(dot+1,dot+1+n,cmp);
	while(q--)
	{
		ll w,r;
		cin>>w>>r;
		ll ans = 0;
		for(int i = 1;i <= n-w-r;i++)
			ans += (dot[i].base+dot[i].large);
		cout<<ans;
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	solve();
	return 0;
}
