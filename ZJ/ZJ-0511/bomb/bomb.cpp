#include<bits/stdc++.h>
using namespace std;
const int N=2e5+2;
int u,v,c,t,n,q;
int deg[N];
long long ans;
long long w,r;
long long a[N],b[N];
vector<int> g[N];
void solve()
{
	cin>>n>>q;
	ans=0;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		deg[i]=0;
		ans+=a[i];
	}	
	for (int i=1;i<n;i++)
	{
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
		deg[u]++;
		deg[v]++;
	}
	int pos=0;
	int maxdeg=0;
	for (int i=1;i<=n;i++)
		if (deg[i]>maxdeg)
		{
			maxdeg=deg[i];
			pos=i;
		}
	while (q--)
	{
		cin>>w>>r;
		cout<<ans-a[pos]*w<<"\n";
	}
	cout<<"\n";
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while (t--)
		solve();
	return 0;
} 
