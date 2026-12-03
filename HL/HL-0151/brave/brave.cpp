#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],x[N];
bool vis[N];
void solve()
{
	int n,q;
    cin>>n>>q;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for (int i=1;i<=n;i++)
    {
		cin>>x[i];
	}
	while(q--)
	{
	    for (int i=1;i<=n;i++)vis[i]=0;
	    int b,y,r;
	    cin>>b>>y>>r;
	    int last=0;
	    int k=lower_bound(x+1,x+n+1,y)-x;
	    int i=k,j=0;
	    bool dis=1;
		while (j<=r&&i<=n&&i>=1)
		{
			if (b>=a[i]&&!vis[i])
			{
				vis[i]=1;
				j+=abs(x[i]-last);
				if(j>r)continue;
				last=x[i];
				b+=a[i];
				i+=(dis?1:-1);
			}

			if(b<x[i])
			{
				dis=(dis?0:1);
				last=x[i];
				j+=abs(x[i]-last);
				if(j>r)continue;
				i+=(dis?1:-1);
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        solve();
	}
	return 0;
}
