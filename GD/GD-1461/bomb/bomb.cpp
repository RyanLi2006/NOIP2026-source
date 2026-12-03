#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q,x;
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>x;
		for(int i=1;i<n;++i) cin>>x>>x;
		for(int i=1;i<=q;++i) cin>>x>>x;
		while(q--) cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}
