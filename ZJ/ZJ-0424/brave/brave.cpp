#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[204800],x[204800],sum[204800],mins[204800];
int loc(int y)
{
	int l=1,r=n,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(x[mid]>y)
			r=mid;
		else
			l=mid+1;
	}
	return r;
}
int find(int b,int y,int t)
{
	int l=1,r=n,mid;
	if(x[1]-y>t||b<mins[1])
		return 0;
	if(x[n]-y<=t&&b>=mins[n])
		return n;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(mid==l)
		{
			if(x[r]-y>t||b<mins[r])
				return l;
			return r;
		}
		if(x[mid]-y<=t&&b>=mins[mid])
			l=mid;
		else
			r=mid-1;
	}
	return l;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=9)
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			int b,y,r,nxt,nl,nr,t=1;
			cin>>b>>y>>r;
			if(y>x[n])
			{
				cout<<b<<" ";
				continue;
			}
			nr=loc(y);
			nl=nr-1;
			while(r>=0)
			{
				if(a[nl]>b&&a[nr]>b)
					break;
				if(t) nxt=nr;
				else nxt=nl;
				if(nxt>n||nxt<1)
					break;
				r-=abs(x[nxt]-y);
				if(r<0)
					break;
				y=x[nxt];
				if(a[nxt]>b)
					t^=1;
				else
				{
					b+=a[nxt];
					if(t==1)
						nr++;
					else
						nl--;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	else if(15<=c&&c<=17)
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			mins[i]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
			mins[i]=max(mins[i-1],a[i]-sum[i-1]);
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			cout<<0LL+b+sum[find(b,y,r)]<<" ";
		}
		cout<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}