#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,q;
ll a[N],x[N];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;++i)
	{
		cin>>x[i];
	}
	while(q--)
	{
		ll b,y,rt;
		cin>>b>>y>>rt;
		int l=1,r=n;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(x[mid]>=y)r=mid;
			else l=mid+1;
		}
		if(x[r]<y)
		{
			cout<<b<<" ";
			continue;
		}
		rt-=x[r]-y;
		if(rt<0)
		{
			cout<<b<<" ";
			continue;
		}
		ll ans=b,lst=b;
		l=r-1;
		while(1)
		{
			int f=0;
			for(int i=r;i<=n;++i)
			{
				if(ans<a[i])
				{
					r=i;f=1;
					break;
				}
				ans+=a[i];
				rt-=x[i+1]-x[i];
				if(rt<0)break;
			}
			if(!f)break;
			if(rt<0)break;
			rt-=x[r]-x[l];
			if(rt<0)break;
			f=0;
			for(int i=l;i>=1;--i)
			{
				if(ans<a[i])
				{
					l=i;f=1;
					break;
				}
				ans+=a[i];
				rt-=x[i]-x[i-1];
				if(rt<0)break;
			}
			if(rt<0)break;
			if(!f)break;
			if(ans==lst)break;
			rt-=x[r]-x[l];
			if(rt<0)break;
			lst=ans;
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
}
