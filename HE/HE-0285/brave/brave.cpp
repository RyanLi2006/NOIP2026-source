#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int N=2e3+6,M=2e5+5;
int n,q,a[N],x[N],vis[N];
int am[M],xm[M],xian[M],s[M];
int findr(int xx)
{
	int l=1,r=n+1;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(x[mid]>xx)r=mid;
		else l=mid+1;
	}
	return l;
}
int findl(int xx)
{
	int l=0,r=n+1;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(x[mid+1]<xx)l=mid+1;
		else r=mid;
	}
	return l;
}
int find1(int va)
{
	int l=0,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(xian[mid+1]<=va)l=mid+1;
		else r=mid;
	}
	return l;
}
int find2(int va)
{
	int l=0,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(xm[mid+1]<=va)l=mid+1;
		else r=mid;
	}
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>am[i],s[i]=s[i-1]+am[i];
			for(int i=1;i<=n;i++)cin>>xm[i];
			xm[0]=-1e18,xm[n+1]=1e18;
			for(int i=1;i<=n;i++)
				xian[i]=max(xian[i-1],am[i]-s[i-1]);
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int minn=min(find1(b),find2(y+r));
				cout<<b+s[minn]<<" ";
			}
			cout<<endl;
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			x[0]=-1e18,x[n+1]=1e18;
			//cout<<findr(0);
			while(q--)
			{
				memset(vis,0,sizeof(vis));
				int b,y,r;
				int v=1;
				cin>>b>>y>>r;
				while(r>0)
				{
					if(v==1)
					{
						int to=findr(y);
						if(to==n+1)break;
						r-=x[to]-y;
						if(r<0)break;
						y=x[to];
						if(vis[to]!=2&&b>=a[to])
							vis[to]=2,b+=a[to];
						else if(vis[to]==1)
							break;
						else if(vis[to]==0)
							vis[to]=1,v=-1;
					}
					else
					{
						int to=findl(y);
						if(to==0)break;
						r-=y-x[to];
						if(r<0)break;
						y=x[to];
						if(vis[to]!=2&&b>=a[to])
							vis[to]=2,b+=a[to];
						else if(vis[to]==1)
							break;
						else if(vis[to]==0)
							vis[to]=1,v=1;
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}
	
	return 0;
} 
