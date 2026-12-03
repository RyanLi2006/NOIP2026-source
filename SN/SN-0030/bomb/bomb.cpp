#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
#define int long long 
using namespace std;

const int N=2e5+5;

int T,c,n,q;
int a[N],b[N],s[N];
vector<int> g[N];

void clear()
{
	for(int i=0;i<=n;i++)
	{
		a[i]=b[i]=s[i]=0;
		g[i].clear();
	}
}

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+b[i];
	for(int i=1;i<=n;i++)
	{
		int w,r;
		cin>>w>>r;
		cout<<s[n-w-r]<<endl;
	}
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
		clear();
	}
	return 0;
}
