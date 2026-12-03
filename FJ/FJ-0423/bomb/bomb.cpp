#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
using pii=pair<int,int>;
const int N = 4e5+10;
int c,t,n,q;
int w,r,st[N];
struct node{
	int a,b;
}z[N];
vector<pii>t[N] ;
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		int a,b;
		cin>>a>>b;
		z[i]={a,b};
	}
	for(int i=1;i<=n-1;i++)
	{
		int u,v;
		cin>>u>>v;
		t[u].push_back({v,i});
		t[v].push_back({u,i});
	}
	while(q--)
	{
		cin>>w>>r;
		if(r==0)
		{
			cout<<0<<endl;
		}
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 
