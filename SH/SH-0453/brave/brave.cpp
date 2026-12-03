#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,a[200005],b[200005],pre[200005],suf[200005];
bool vis[200005];
long long c[200005],s[200005];
void Cxingzhi()
{
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		c[i]=max(c[i-1],a[i]-sum);
		sum+=a[i];
		s[i]=s[i-1]+a[i];
	}
	while(q--)
	{
		long long x,y,z;
		cin>>x>>y>>z;
		int p1=upper_bound(b+1,b+n+1,y+z)-b-1,p2=upper_bound(c+1,c+n+1,x)-c-1;
		long long ans=s[min(p1,p2)]+x;
		cout<<ans<<'\n';
	}
	cout<<endl;
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=max(pre[i-1],a[i]);
		}
		for(int i=n;i>=1;i--)suf[i]=max(suf[i+1],a[i]);
		for(int i=1;i<=n;i++)cin>>b[i];
		if(C>=15 && C<=17)Cxingzhi();
		else
		{
			while(q--)
			{
				for(int i=1;i<=n;i++)vis[i]=false;
				long long x,y,z,d=1;
				cin>>x>>y>>z;
				z-=b[lower_bound(b+1,b+n+1,y)-b]-y;
				y=lower_bound(b+1,b+n+1,y)-b;
				if(z<0 || y>=n+1)
				{
					cout<<x<<" ";
					continue;
				}
				long long l=y+1,r=y-1;
				if(x>=a[y])x+=a[y],vis[y]=true,l=r=y;
				else d=-d;
				while(true)
				{
					if(d>0)
					{
						y++;
						z-=b[y]-b[y-1];
						if(z<0 || y>=n+1)break;
						if(vis[y])continue;
						if(x>=a[y])x+=a[y],vis[y]=true,l=min(l,y),r=max(r,y);
						else d=-d;
					}
					else
					{
						y--;
						z-=b[y+1]-b[y];
						if(z<0 || y<=0)break;
						if(vis[y])continue;
						if(x>=a[y])x+=a[y],vis[y]=true,l=min(l,y),r=max(r,y);
						else d=-d;
					}
					if(x<pre[l-1] && x<suf[r+1])break;
				}
				cout<<x<<" ";
			}
			cout<<'\n';
		}
	}
	return 0;
}
