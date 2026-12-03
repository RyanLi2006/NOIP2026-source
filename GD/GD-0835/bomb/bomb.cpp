#include<bits/stdc++.h>
using namespace std;
using i64=int64_t;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q,w,r;
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		vector<pair<int,int>> bb(n);
		vector<i64> hd(n),tl(n);
		for (auto &[a,b]:bb)
			cin>>a>>b;
		for (int i=1,u,v;i<n;i++)
			cin>>u>>v;
		hd[0]=min(bb[0].first,bb[0].second);
		for (int i=1;i<n;i++)
			hd[i]=min(hd[i-1]+bb[i].first,bb[i].second);
		for (int i=1;i<n;i++)
			hd[i]+=hd[i-1];
		tl[0]=min(bb[n-1].first,bb[n-1].second);
		for (int i=1;i<n;i++)
			tl[i]=min(tl[i-1]+bb[n-1-i].first,bb[n-1-i].second);
		for (int i=1;i<n;i++)
			tl[i]+=tl[i-1];
		while(q--)
		{
			cin>>w>>r;
			cout<<min(hd[0],tl[0])<<'\n';
		}
	}
}
