#include <bits/stdc++.h>
using namespace std;
int a[500007];
int x[500007];
long long sum[500007];
long long ne[500007];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=15&&c<=17)
	{
		while(t--)
		{
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=n;i++)
			{
				ne[i]=max(ne[i-1],a[i]-sum[i-1]);
			}
			while(q--)
			{
				int y;
				long long b,ti;
				cin>>b>>y>>ti;
				int r=upper_bound(ne+1,ne+1+n,b)-ne-1;
				r=min(r,(int)(upper_bound(x+1,x+1+n,y+ti)-x-1));
				cout<<sum[r]+b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			int b,y;
			long long ti;
			cin>>b>>y>>ti;
			int start=upper_bound(x+1,x+1+n,y)-x;
			if(start==n+1||x[start]-y>ti)
			{
				cout<<b<<' ';
				continue;
			}
			ti-=x[start]-y;
			long long now=b;
			int l=start,r=start-1,d=1,cnt=0;
			while(1)
			{
				if(cnt>2) break;
				if(d==1)
				{
					if(now>=a[r+1])
					{
						r++;
						now+=a[r];
						if(r==n||ti<x[r+1]-x[r]) break;
						ti-=x[r+1]-x[r];
						cnt=0;
					}
					else
					{
						d=-1;
						if(l==1||ti<x[r+1]-x[l-1]) break;
						ti-=x[r+1]-x[l-1];
						cnt++;
					}
				}else{
					if(now>=a[l-1])
					{
						l--;
						now+=a[l];
						if(l==1||ti<x[l]-x[l-1]) break;
						ti-=x[l]-x[l-1];
						cnt=0;
					}
					else
					{
						d=1;
						if(r==n||ti<x[r+1]-x[l-1]) break;
						ti-=x[r+1]-x[l-1];
						cnt++;
					}
				}
			}
			cout<<now<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
