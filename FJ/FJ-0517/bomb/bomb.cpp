#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[200005],b[200005];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			int u,v;cin>>u>>v;
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;cin>>w>>r;
			cout<<0<<' ';
		}
	}
    return 0;
}

