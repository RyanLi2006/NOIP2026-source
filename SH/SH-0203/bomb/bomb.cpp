#include<bits/stdc++.h>

using namespace std;
int c,T,n,q,a[200001],b[200001],u[200001],v[200001],w[1000001],r[1000001];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			cin>>u[i]>>v[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>w[i]>>r[i];
		}
	}
    return 0;
}

