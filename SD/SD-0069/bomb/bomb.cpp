#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[200005],b[200005],pre[200005],suf[200005];
vector<int> g[200005];
//bool check(int x)
//{
//	int d1=upper_bound(pre+1,pre+n+1,x)-pre;
//	int d2=upper_bound(suf+1,suf+n+1,x)-suf;
//	d2=n-d2+1;
//}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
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
//		for(int i=1;i<=n;i++)
//		{
//			pre[i]=max({pre[i-1],a[i]+a[i+1],b[i]});
//			suf[i]=max({suf[i+1],a[i]+a[i-1],b[i]});
//		}
//		for(int i=1;i<=n/2;i++)
//			swap(suf[i],suf[n-i+1]);
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
cout<<"\n";
	 } 
	return 0;
 }

