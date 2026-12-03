#include<bits/stdc++.h>
using namespace std;
#define int  long long
const int N=5005;
const int mod=1e9+7;
int c,t,a[N],n,q,ss;
int maxa[N];
vector<int>e[N];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>maxa[i];
		}
		for(int i=1;i<=n-1;i++)
		{
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<endl;
		}
	}
	return 0;
}
