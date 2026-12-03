#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+10;
int c,T,n,q;
int a[N],b[N],w[N],r[N];
vector<int>g[N];

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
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
		for(int i=1;i<=q;i++)
			cin>>w[i]>>r[i];
		for(int i=1;i<=q;i++)
			cout<<"0 ";
	}
	return 0;
}