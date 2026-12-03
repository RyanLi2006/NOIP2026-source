#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll op,t;
ll n,q;
ll a[500010];
ll x[500010];
ll vis[500010];
ll b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>op>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			vis[i]=-1;
		while(q--)
		{
			cin>>b>>y>>r;
			ll k=lower_bound(x+1,x+n+1,y)-x;
			// cout<<k<<'\n';
			ll c=1,sum=0;
			for(int i=k;i>=1&&i<=n;i+=c)
			{
				r-=abs(x[i]-y);
				y=x[i];
				if(r<0)
					break;
				if(b>=a[i]&&vis[i]!=q)
					b+=a[i],vis[i]=q;
				else
				{
					c*=-1;
					sum++;
				}
				if(sum==2)
					break;
			}
			cout<<b;
			cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}