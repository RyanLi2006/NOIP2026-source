#include<bits/stdc++.h>
#define int long long
using namespace std;
int kskbl,T,n,q,a,b,u,v,w,r,minn;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>kskbl>>T;
	while(T--)
	{
		minn=0x3f3f3f3f3f3f3f3f;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a>>b;
			minn=min(minn,b);
		}
		for(int i=1;i<=n-1;i++)
		{
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>w>>r;
			cout<<minn<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
